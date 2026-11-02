namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCoroutineInc001[] = "co requires a function call";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCoroutineInc002[] = "co.fn";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCoroutineInc003[] = "co.fn.addr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCoroutineInc004[] = "mehfn.spawnDetachedRaw";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCoroutineInc005[] = "int64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCoroutineInc006[] = "mehfn.spawnRaw";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCoroutineInc007[] = "co.id";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCoroutineInc008[] = "co.args";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCoroutineInc009[] = "co.args.addr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCoroutineInc010[] = "meh_alloc_bytes";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCoroutineInc011[] = "mehfn.spawnDetached";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCoroutineInc012[] = "mehfn.spawn";
}

bool CodeGenerator::containsCoroutine(const Expr &expression) const {
	if (dynamic_cast<const CoroutineExpr *>(&expression) != nullptr) return true;
	if (const auto *list = dynamic_cast<const ListExpr *>(&expression)) {
		for (const auto &element : list->elements) if (element != nullptr && containsCoroutine(*element)) return true;
		return false;
	}
	if (const auto *unary = dynamic_cast<const UnaryExpr *>(&expression)) return unary->operand != nullptr && containsCoroutine(*unary->operand);
	if (const auto *binary = dynamic_cast<const BinaryExpr *>(&expression)) {
		return (binary->left != nullptr && containsCoroutine(*binary->left)) || (binary->right != nullptr && containsCoroutine(*binary->right));
	}
	if (const auto *call = dynamic_cast<const CallExpr *>(&expression)) {
		for (const auto &argument : call->arguments) if (argument != nullptr && containsCoroutine(*argument)) return true;
		return false;
	}
	if (const auto *created = dynamic_cast<const NewExpr *>(&expression)) {
		for (const auto &argument : created->arguments) if (argument != nullptr && containsCoroutine(*argument)) return true;
		for (const auto &literal : created->literals) {
			if (literal.first != nullptr && containsCoroutine(*literal.first)) return true;
			if (literal.second != nullptr && containsCoroutine(*literal.second)) return true;
		}
		return false;
	}
	if (const auto *member = dynamic_cast<const MemberExpr *>(&expression)) return member->object != nullptr && containsCoroutine(*member->object);
	if (const auto *memberCall = dynamic_cast<const MemberCallExpr *>(&expression)) {
		if (memberCall->object != nullptr && containsCoroutine(*memberCall->object)) return true;
		for (const auto &argument : memberCall->arguments) if (argument != nullptr && containsCoroutine(*argument)) return true;
		return false;
	}
	if (const auto *indirect = dynamic_cast<const IndirectCallExpr *>(&expression)) {
		if (indirect->callee != nullptr && containsCoroutine(*indirect->callee)) return true;
		for (const auto &argument : indirect->arguments) if (argument != nullptr && containsCoroutine(*argument)) return true;
		return false;
	}
	if (const auto *receive = dynamic_cast<const ReceiveExpr *>(&expression)) return receive->channel != nullptr && containsCoroutine(*receive->channel);
	if (const auto *colon = dynamic_cast<const ColonSubscriptExpr *>(&expression)) {
		return (colon->object != nullptr && containsCoroutine(*colon->object)) || (colon->index != nullptr && containsCoroutine(*colon->index)) || (colon->high != nullptr && containsCoroutine(*colon->high));
	}
	if (const auto *index = dynamic_cast<const IndexExpr *>(&expression)) {
		return (index->object != nullptr && containsCoroutine(*index->object)) || (index->index != nullptr && containsCoroutine(*index->index));
	}
	if (const auto *slice = dynamic_cast<const SliceExpr *>(&expression)) {
		return (slice->object != nullptr && containsCoroutine(*slice->object)) ||
			(slice->low != nullptr && containsCoroutine(*slice->low)) ||
			(slice->high != nullptr && containsCoroutine(*slice->high));
	}
	if (const auto *match = dynamic_cast<const MatchExpr *>(&expression)) {
		if (match->subject != nullptr && containsCoroutine(*match->subject)) return true;
		for (const auto &matchCase : match->cases) {
			for (const auto &value : matchCase.values) if (value != nullptr && containsCoroutine(*value)) return true;
			for (const auto &statement : matchCase.body) if (statement != nullptr && containsCoroutine(*statement)) return true;
			if (matchCase.result != nullptr && containsCoroutine(*matchCase.result)) return true;
		}
		return false;
	}
	if (const auto *lambda = dynamic_cast<const LambdaExpr *>(&expression)) {
		for (const auto &statement : lambda->body) if (statement != nullptr && containsCoroutine(*statement)) return true;
	}
	return false;
}

bool CodeGenerator::containsCoroutine(const Statement &statement) const {
	if (const auto *expression = dynamic_cast<const ExpressionStatement *>(&statement)) return expression->expression != nullptr && containsCoroutine(*expression->expression);
	if (const auto *variable = dynamic_cast<const VariableStatement *>(&statement)) return variable->value != nullptr && containsCoroutine(*variable->value);
	if (const auto *assignment = dynamic_cast<const AssignmentStatement *>(&statement)) {
		return (assignment->target != nullptr && containsCoroutine(*assignment->target)) || (assignment->value != nullptr && containsCoroutine(*assignment->value));
	}
	if (const auto *multi = dynamic_cast<const MultiValueStatement *>(&statement)) {
		if (multi->call != nullptr && containsCoroutine(*multi->call)) return true;
		for (const auto &value : multi->pack) if (value != nullptr && containsCoroutine(*value)) return true;
		return false;
	}
	if (const auto *returned = dynamic_cast<const ReturnStatement *>(&statement)) {
		for (const auto &value : returned->values) if (value != nullptr && containsCoroutine(*value)) return true;
		return false;
	}
	if (const auto *condition = dynamic_cast<const IfStatement *>(&statement)) {
		if (condition->condition != nullptr && containsCoroutine(*condition->condition)) return true;
		for (const auto &nested : condition->thenBody) if (nested != nullptr && containsCoroutine(*nested)) return true;
		for (const auto &nested : condition->elseBody) if (nested != nullptr && containsCoroutine(*nested)) return true;
		return false;
	}
	if (const auto *loop = dynamic_cast<const ForStatement *>(&statement)) {
		if (loop->condition != nullptr && containsCoroutine(*loop->condition)) return true;
		if (loop->rangeEnd != nullptr && containsCoroutine(*loop->rangeEnd)) return true;
		if (loop->list != nullptr && containsCoroutine(*loop->list)) return true;
		if (loop->init != nullptr && containsCoroutine(*loop->init)) return true;
		if (loop->post != nullptr && containsCoroutine(*loop->post)) return true;
		for (const auto &nested : loop->body) if (nested != nullptr && containsCoroutine(*nested)) return true;
		return false;
	}
	if (const auto *compound = dynamic_cast<const CompoundStatement *>(&statement)) return containsCoroutine(*compound->target) || containsCoroutine(*compound->value);
	if (const auto *match = dynamic_cast<const MatchStatement *>(&statement)) {
		if (match->subject != nullptr && containsCoroutine(*match->subject)) return true;
		for (const auto &matchCase : match->cases) {
			for (const auto &value : matchCase.values) if (value != nullptr && containsCoroutine(*value)) return true;
			for (const auto &nested : matchCase.body) if (nested != nullptr && containsCoroutine(*nested)) return true;
			if (matchCase.result != nullptr && containsCoroutine(*matchCase.result)) return true;
		}
		return false;
	}
	if (const auto *block = dynamic_cast<const BlockStatement *>(&statement)) {
		for (const auto &nested : block->body) if (nested != nullptr && containsCoroutine(*nested)) return true;
		return false;
	}
	if (const auto *defer = dynamic_cast<const DeferStatement *>(&statement)) return defer->inner != nullptr && containsCoroutine(*defer->inner);
	if (const auto *send = dynamic_cast<const SendStatement *>(&statement)) {
		return (send->channel != nullptr && containsCoroutine(*send->channel)) || (send->value != nullptr && containsCoroutine(*send->value));
	}
	if (const auto *select = dynamic_cast<const SelectStatement *>(&statement)) {
		for (const auto &selectCase : select->cases) {
			if (selectCase.channel != nullptr && containsCoroutine(*selectCase.channel)) return true;
			if (selectCase.value != nullptr && containsCoroutine(*selectCase.value)) return true;
			for (const auto &nested : selectCase.body) if (nested != nullptr && containsCoroutine(*nested)) return true;
		}
	}
	return false;
}

bool CodeGenerator::functionContainsCoroutine(const Function &function) const {
	for (const auto &statement : function.body) if (statement != nullptr && containsCoroutine(*statement)) return true;
	return false;
}

bool CodeGenerator::containsCoroutineInLoop(const Statement &statement) const {
	if (dynamic_cast<const ForStatement *>(&statement) != nullptr) return containsCoroutine(statement);
	if (const auto *condition = dynamic_cast<const IfStatement *>(&statement)) {
		for (const auto &nested : condition->thenBody) if (nested != nullptr && containsCoroutineInLoop(*nested)) return true;
		for (const auto &nested : condition->elseBody) if (nested != nullptr && containsCoroutineInLoop(*nested)) return true;
		return false;
	}
	if (const auto *block = dynamic_cast<const BlockStatement *>(&statement)) {
		for (const auto &nested : block->body) if (nested != nullptr && containsCoroutineInLoop(*nested)) return true;
		return false;
	}
	if (const auto *match = dynamic_cast<const MatchStatement *>(&statement)) {
		for (const auto &matchCase : match->cases) {
			for (const auto &nested : matchCase.body) if (nested != nullptr && containsCoroutineInLoop(*nested)) return true;
		}
		return false;
	}
	if (const auto *select = dynamic_cast<const SelectStatement *>(&statement)) {
		for (const auto &selectCase : select->cases) {
			for (const auto &nested : selectCase.body) if (nested != nullptr && containsCoroutineInLoop(*nested)) return true;
		}
		return false;
	}
	if (const auto *defer = dynamic_cast<const DeferStatement *>(&statement)) return defer->inner != nullptr && containsCoroutineInLoop(*defer->inner);
	return false;
}

bool CodeGenerator::functionContainsCoroutineInLoop(const Function &function) const {
	for (const auto &statement : function.body) if (statement != nullptr && containsCoroutineInLoop(*statement)) return true;
	return false;
}

CodeGenerator::TypedValue CodeGenerator::generateCoroutine(const CoroutineExpr &coroutine, bool detached, bool scoped) {
	std::vector<TypedValue> callArgs;
	std::vector<const Expr *> sources;
	llvm::Function *target = nullptr;
	if (const auto *call = dynamic_cast<const CallExpr *>(coroutine.call.get())) {
		for (const auto &argument : call->arguments) {
			auto value = generateExpression(*argument);
			if (!value.value) return {};
			sources.push_back(argument.get());
			callArgs.push_back(value);
		}
		const auto coFound = functions_.find(call->name);
		const bool coExtern = coFound != functions_.end() && coFound->second->isExtern;
		const auto coModule = coFound != functions_.end() ? coFound->second->module : std::string{};
		const auto coName = coFound != functions_.end() ? coFound->second->name : call->name;
		target = module_->getFunction(llvmFunctionName(coName, coExtern, coModule, libraryMode_, libraryName_, libraryModule_));
	} else if (const auto *call = dynamic_cast<const MemberCallExpr *>(coroutine.call.get())) {
		auto object = generateExpression(*call->object);
		if (!object.value) return {};
		sources.push_back(call->object.get());
		callArgs.push_back(object);
		for (const auto &argument : call->arguments) {
			auto value = generateExpression(*argument);
			if (!value.value) return {};
			sources.push_back(argument.get());
			callArgs.push_back(value);
		}
		target = module_->getFunction(methodName(object.type.name, call->name));
	}
	if (target == nullptr) { report(mehCppLiteralStage1SrcCodegenCoroutineInc001); return {}; }
	for (std::size_t index = 0; index < callArgs.size(); ++index) {
		if (needsArgRetain(callArgs[index].value, callArgs[index].type, *sources[index])) emitRetain(callArgs[index].value, callArgs[index].type);
	}
	auto *i64 = llvm::Type::getInt64Ty(*context_);
	auto *wrapper = createCoroutineWrapper(target, callArgs.size());
	auto *cast = builder_->CreateBitCast(wrapper, llvm::PointerType::getUnqual(*context_), mehCppLiteralStage1SrcCodegenCoroutineInc002);
	auto *fnAddr = builder_->CreatePtrToInt(cast, i64, mehCppLiteralStage1SrcCodegenCoroutineInc003);
	const auto count = llvm::ConstantInt::get(i64, static_cast<uint64_t>(callArgs.size()));
	bool direct = callArgs.size() <= 4;
	for (std::size_t index = 0; index < callArgs.size(); ++index) {
		if (callArgs[index].type.kind != Type::Integer && callArgs[index].type.kind != Type::UInteger &&
			callArgs[index].type.kind != Type::Float && callArgs[index].type.kind != Type::Boolean) {
			direct = false;
		}
	}
	if (direct) {
		std::vector<llvm::Value *> rawArgs = {fnAddr, count};
		for (std::size_t index = 0; index < 4; ++index) {
			rawArgs.push_back(index < callArgs.size() ? boxCoroutineArg(callArgs[index].value, callArgs[index].type) : llvm::ConstantInt::get(i64, 0));
		}
		if (detached) {
			builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCoroutineInc004), rawArgs);
			return {llvm::ConstantInt::get(i64, 0), parseType(mehCppLiteralStage1SrcCodegenCoroutineInc005)};
		}
		const auto spawnName = scoped ? "mehfn.spawnScopedRaw" : mehCppLiteralStage1SrcCodegenCoroutineInc006;
		auto *id = builder_->CreateCall(module_->getFunction(spawnName), rawArgs, mehCppLiteralStage1SrcCodegenCoroutineInc007);
		if (!scoped && scopedCoroutine_) builder_->CreateCall(module_->getFunction("mehfn.coroScopeTrack"), {id});
		return {id, parseType(mehCppLiteralStage1SrcCodegenCoroutineInc005)};
	}
	llvm::Value *argAddr = nullptr;
	if (callArgs.size() <= 4) {
		// Small argument lists are copied into the coroutine itself, so the
		// common `co f(a, b, c)` pays no heap allocation.
		auto *argArray = builder_->CreateAlloca(llvm::ArrayType::get(i64, 4), nullptr, mehCppLiteralStage1SrcCodegenCoroutineInc008);
		for (std::size_t index = 0; index < callArgs.size(); ++index) {
			auto *slot = builder_->CreateGEP(i64, argArray, llvm::ConstantInt::get(i64, static_cast<uint64_t>(index)));
			builder_->CreateStore(boxCoroutineArg(callArgs[index].value, callArgs[index].type), slot);
		}
		argAddr = builder_->CreatePtrToInt(argArray, i64, mehCppLiteralStage1SrcCodegenCoroutineInc009);
	} else {
		auto *argStruct = llvm::StructType::get(*context_, std::vector<llvm::Type *>(callArgs.size(), i64));
		auto *size = llvm::ConstantInt::get(i64, module_->getDataLayout().getTypeAllocSize(argStruct));
		auto *packed = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCoroutineInc010), {size}, mehCppLiteralStage1SrcCodegenCoroutineInc008);
		for (std::size_t index = 0; index < callArgs.size(); ++index) {
			builder_->CreateStore(boxCoroutineArg(callArgs[index].value, callArgs[index].type),
				builder_->CreateStructGEP(argStruct, packed, static_cast<unsigned>(index)));
		}
		argAddr = builder_->CreatePtrToInt(packed, i64, mehCppLiteralStage1SrcCodegenCoroutineInc009);
	}
	if (detached) {
		builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCoroutineInc011), {fnAddr, argAddr, count});
		return {llvm::ConstantInt::get(i64, 0), parseType(mehCppLiteralStage1SrcCodegenCoroutineInc005)};
	}
	const auto spawnName = scoped ? "mehfn.spawnScoped" : mehCppLiteralStage1SrcCodegenCoroutineInc012;
	auto *id = builder_->CreateCall(module_->getFunction(spawnName), {fnAddr, argAddr, count}, mehCppLiteralStage1SrcCodegenCoroutineInc007);
	if (!scoped && scopedCoroutine_) builder_->CreateCall(module_->getFunction("mehfn.coroScopeTrack"), {id});
	return {id, parseType(mehCppLiteralStage1SrcCodegenCoroutineInc005)};
}
