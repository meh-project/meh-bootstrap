void CodeGenerator::prepareInterfaceMetadata() {
	interfaceOrder_.clear();
	// Anonymous callable types cannot appear on the right of 'has'. Their
	// generated classes still receive masks for every named interface.
	for (const auto &[name, iface] : interfaces_) {
		if (name.rfind("fn:", 0) != 0) interfaceOrder_.push_back(name);
	}
	std::sort(interfaceOrder_.begin(), interfaceOrder_.end(), [this](const auto &a, const auto &b) {
		return interfaces_.at(a)->module + "." + a < interfaces_.at(b)->module + "." + b;
	});
}

CodeGenerator::TypedValue CodeGenerator::generateHas(const BinaryExpr &expression) {
	const auto left = generateExpression(*expression.left);
	llvm::Value *result = builder_->getFalse();
	if (left.type.kind == Type::Struct) {
		const auto concrete = structs_.find(left.type.name);
		bool conforms = concrete != structs_.end() && concrete->second->isClass;
		if (conforms) {
			for (const auto &required : expression.requirements) {
				if (!interfaceConforms(*concrete->second, *interfaces_.at(required),
					[this](const std::string &name) { return parseType(name); })) conforms = false;
			}
		}
		if (conforms) result = builder_->CreateICmpNE(left.value,
			llvm::ConstantPointerNull::get(llvm::PointerType::getUnqual(*context_)), "has.nonnull");
	} else if (left.type.kind == Type::Interface) {
		auto *data = interfaceData(left);
		auto *nonnull = builder_->CreateICmpNE(data, llvm::ConstantPointerNull::get(llvm::PointerType::getUnqual(*context_)), "has.nonnull");
		auto *start = builder_->GetInsertBlock();
		auto *check = llvm::BasicBlock::Create(*context_, "has.check", currentFunction_);
		auto *done = llvm::BasicBlock::Create(*context_, "has.done", currentFunction_);
		builder_->CreateCondBr(nonnull, check, done);
		builder_->SetInsertPoint(check);
		auto *ptrType = llvm::PointerType::getUnqual(*context_);
		auto *table = interfaceItabPtr(left);
		const auto offset = 1 + interfaces_.at(left.type.name)->methods.size();
		auto *slot = builder_->CreateGEP(ptrType, table, builder_->getInt64(offset), "has.descriptor.slot");
		auto *descriptor = builder_->CreateLoad(ptrType, slot, "has.descriptor");
		std::vector<uint64_t> words((interfaceOrder_.size() + 63) / 64, 0);
		for (std::size_t i = 0; i < interfaceOrder_.size(); ++i) {
			if (std::find(expression.requirements.begin(), expression.requirements.end(), interfaceOrder_[i]) != expression.requirements.end()) words[i / 64] |= uint64_t{1} << (i % 64);
		}
		llvm::Value *matches = builder_->getTrue();
		for (std::size_t i = 0; i < words.size(); ++i) {
			if (!words[i]) continue;
			auto *wordSlot = builder_->CreateGEP(builder_->getInt64Ty(), descriptor, builder_->getInt64(i), "has.word.slot");
			auto *word = builder_->CreateLoad(builder_->getInt64Ty(), wordSlot, "has.word");
			auto *mask = builder_->getInt64(words[i]);
			auto *masked = builder_->CreateAnd(word, mask, "has.masked");
			matches = builder_->CreateAnd(matches, builder_->CreateICmpEQ(masked, mask), "has.matches");
		}
		builder_->CreateBr(done);
		builder_->SetInsertPoint(done);
		auto *phi = builder_->CreatePHI(builder_->getInt1Ty(), 2, "has.result");
		phi->addIncoming(builder_->getFalse(), start);
		phi->addIncoming(matches, check);
		result = phi;
	}
	releaseIfOwnedTemp(left.value, left.type, *expression.left);
	return {result, MetaType{Type::Boolean, 1, "bool"}};
}
