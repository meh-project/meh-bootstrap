namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc001[] = "result match subject must return a value and an error";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc002[] = "match.ok";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc003[] = "match.err";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc004[] = "match.end";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc005[] = "_";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc006[] = "for.list";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc007[] = "for.i";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc008[] = "for.cond";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc009[] = "for.body";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc010[] = "for.post";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc011[] = "for.end";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc012[] = "list.length";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc013[] = "a set for loop requires a variable declaration";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc014[] = "for.set";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc015[] = "for.cursor";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc016[] = "set.element";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc017[] = "mehfn.setIter";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc018[] = "for.set.addr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc019[] = "for.element";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc020[] = "for.hasNext";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc021[] = "for.value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc022[] = "for.old";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc023[] = "a map for loop requires a key and value variable";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc024[] = "for.map";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc025[] = "map.key";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc026[] = "map.value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc027[] = "mehfn.mapIter";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc028[] = "for.map.addr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc029[] = "for.key";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc030[] = "for.str";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc031[] = "rune";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc032[] = "for.pos";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc033[] = "str.length";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc034[] = "mehfn.strNextRune";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc035[] = "for.rune";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc036[] = "for.runetrunc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc037[] = "for.chan";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc038[] = "chan.value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc039[] = "chan.addr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc040[] = "chan.slot";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc041[] = "mehfn.chanRecv";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc042[] = "chan.ok";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenLoopsInc043[] = "chan.result";
}

void CodeGenerator::generateResultMatch(const MatchStatement &match) {
	std::vector<TypedValue> values;
	if (const auto *call = dynamic_cast<const CallExpr *>(match.subject.get())) values = generateCallValues(*call);
	else if (const auto *call = dynamic_cast<const MemberCallExpr *>(match.subject.get())) values = generateMethodCallValues(*call);
	if (values.size() != 2) { report(mehCppLiteralStage1SrcCodegenLoopsInc001); return; }
	auto *okAddress = builder_->CreateAlloca(llvmType(values[0].type), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc002);
	builder_->CreateStore(values[0].value, okAddress);
	auto *errAddress = builder_->CreateAlloca(llvmType(values[1].type), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc003);
	builder_->CreateStore(values[1].value, errAddress);
	auto *endBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc004, currentFunction_);
	auto *okBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc002, currentFunction_);
	auto *errBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc003, currentFunction_);
	builder_->CreateCondBr(builder_->CreateIsNull(values[1].value), okBlock, errBlock);
	const auto emitPatternCases = [&](PatternKind kind, llvm::Value *sourceAddress, const MetaType &sourceType, llvm::BasicBlock *entry) {
		for (const auto &matchCase : match.cases) {
			if (matchCase.pattern != kind) continue;
			builder_->SetInsertPoint(entry);
			pushScope();
			std::string binding = matchCase.binding;
			if (kind == PatternKind::Err && matchCase.bindings.size() > 1 && matchCase.bindings[0] == mehCppLiteralStage1SrcCodegenLoopsInc005) binding = matchCase.bindings[1];
			if (binding != mehCppLiteralStage1SrcCodegenLoopsInc005) {
				auto *address = allocaVariable(llvmType(sourceType), binding, isRefCounted(sourceType));
				builder_->CreateStore(builder_->CreateLoad(llvmType(sourceType), sourceAddress), address);
				declareVariable(binding, Variable{address, sourceType, false});
			}
			generateStatements(matchCase.body);
			popScope();
			if (!isTerminated()) builder_->CreateBr(endBlock);
			entry = llvm::BasicBlock::Create(*context_, kind == PatternKind::OK ? mehCppLiteralStage1SrcCodegenLoopsInc002 : mehCppLiteralStage1SrcCodegenLoopsInc003, currentFunction_);
		}
		builder_->SetInsertPoint(entry);
		builder_->CreateBr(endBlock);
	};
	emitPatternCases(PatternKind::OK, okAddress, values[0].type, okBlock);
	emitPatternCases(PatternKind::Err, errAddress, values[1].type, errBlock);
	builder_->SetInsertPoint(endBlock);
}

void CodeGenerator::generateListLoop(const ForStatement &loop, const MultiValueStatement *multiDecl, const VariableStatement *initDecl, const TypedValue &collection) {
	pushScope();
	auto *listAddress = builder_->CreateAlloca(llvmType(collection.type), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc006);
	builder_->CreateStore(collection.value, listAddress);
	const auto elementName = collection.type.name.substr(5);
	const auto elementType = parseType(elementName);
	const bool hasIndex = multiDecl != nullptr;
	const auto valueName = hasIndex ? multiDecl->names[1] : initDecl->name;
	auto *elementAddress = allocaVariable(llvmType(elementType), valueName, needsInitialisation(elementType));
	declareVariable(valueName, Variable{elementAddress, elementType, false});
	llvm::Value *indexAddress = nullptr;
	if (hasIndex) {
		indexAddress = allocaVariable(llvm::Type::getInt64Ty(*context_), multiDecl->names[0], false);
		declareVariable(multiDecl->names[0], Variable{indexAddress, {Type::Integer, 64}, false});
	}
	auto *iAddress = builder_->CreateAlloca(llvm::Type::getInt64Ty(*context_), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc007);
	builder_->CreateStore(llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0), iAddress);
	auto *condBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc008, currentFunction_);
	auto *bodyBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc009, currentFunction_);
	auto *postBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc010, currentFunction_);
	auto *endBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc011, currentFunction_);
	builder_->CreateBr(condBlock);
	builder_->SetInsertPoint(condBlock);
	auto *list = builder_->CreateLoad(llvmType(collection.type), listAddress, mehCppLiteralStage1SrcCodegenLoopsInc006);
	auto *length = listHeaderSize(list, 1);
	auto *i = builder_->CreateLoad(llvm::Type::getInt64Ty(*context_), iAddress, mehCppLiteralStage1SrcCodegenLoopsInc007);
	builder_->CreateCondBr(builder_->CreateICmpSLT(i, length), bodyBlock, endBlock);
	builder_->SetInsertPoint(bodyBlock);
	const auto savedIteration = iterationDefers_.size();
	loops_.push_back({postBlock, endBlock, savedIteration});
	auto *current = builder_->CreateLoad(llvm::Type::getInt64Ty(*context_), iAddress, mehCppLiteralStage1SrcCodegenLoopsInc007);
	if (hasIndex) builder_->CreateStore(current, indexAddress);
	auto *listValue = builder_->CreateLoad(llvmType(collection.type), listAddress, mehCppLiteralStage1SrcCodegenLoopsInc006);
	auto element = loadListElement(listValue, current, elementType);
	if (isRefCounted(elementType) || isPlainStruct(elementType) || isInterface(elementType)) emitRetain(element.value, elementType);
	auto *old = builder_->CreateLoad(llvmType(elementType), elementAddress, valueName);
	builder_->CreateStore(element.value, elementAddress);
	if (isRefCounted(elementType) || isPlainStruct(elementType) || isInterface(elementType)) emitRelease(old, elementType);
	++loopDepth_;
	generateStatements(loop.body);
	--loopDepth_;
	if (!isTerminated()) {
		emitIterationDefers(savedIteration);
		iterationDefers_.resize(savedIteration);
		if (!isTerminated()) builder_->CreateBr(postBlock);
	} else {
		iterationDefers_.resize(savedIteration);
	}
	loops_.pop_back();
	builder_->SetInsertPoint(postBlock);
	auto *next = builder_->CreateAdd(builder_->CreateLoad(llvm::Type::getInt64Ty(*context_), iAddress, mehCppLiteralStage1SrcCodegenLoopsInc007), llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 1));
	builder_->CreateStore(next, iAddress);
	builder_->CreateBr(condBlock);
	builder_->SetInsertPoint(endBlock);
	popScope();
}

void CodeGenerator::generateSetLoop(const ForStatement &loop, const VariableStatement *initDecl, const TypedValue &collection) {
	if (initDecl == nullptr) { report(mehCppLiteralStage1SrcCodegenLoopsInc013); return; }
	pushScope();
	const auto elementType = parseType(collection.type.name.substr(4));
	auto *setAddress = builder_->CreateAlloca(llvmType(collection.type), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc014);
	builder_->CreateStore(collection.value, setAddress);
	auto *elementAddress = allocaVariable(llvmType(elementType), initDecl->name, needsInitialisation(elementType));
	declareVariable(initDecl->name, Variable{elementAddress, elementType, false});
	auto *cursorAddress = builder_->CreateAlloca(llvm::Type::getInt64Ty(*context_), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc015);
	builder_->CreateStore(llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0), cursorAddress);
	auto *elementSlot = builder_->CreateAlloca(llvmType(elementType), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc016);
	auto *condBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc008, currentFunction_);
	auto *bodyBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc009, currentFunction_);
	auto *endBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc011, currentFunction_);
	builder_->CreateBr(condBlock);
	builder_->SetInsertPoint(condBlock);
	auto *set = builder_->CreateLoad(llvmType(collection.type), setAddress, mehCppLiteralStage1SrcCodegenLoopsInc014);
	auto *i64t = llvm::Type::getInt64Ty(*context_);
	auto *hasNext = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenLoopsInc017), {builder_->CreatePtrToInt(set, i64t, mehCppLiteralStage1SrcCodegenLoopsInc018), builder_->CreatePtrToInt(cursorAddress, i64t, mehCppLiteralStage1SrcCodegenLoopsInc015), builder_->CreatePtrToInt(elementSlot, i64t, mehCppLiteralStage1SrcCodegenLoopsInc019)}, mehCppLiteralStage1SrcCodegenLoopsInc020);
	builder_->CreateCondBr(builder_->CreateICmpNE(hasNext, llvm::ConstantInt::get(i64t, 0)), bodyBlock, endBlock);
	builder_->SetInsertPoint(bodyBlock);
	const auto savedIteration = iterationDefers_.size();
	loops_.push_back({condBlock, endBlock, savedIteration});
	auto *value = builder_->CreateLoad(llvmType(elementType), elementSlot, mehCppLiteralStage1SrcCodegenLoopsInc021);
	if (isRefCounted(elementType) || isPlainStruct(elementType) || isInterface(elementType)) emitRetain(value, elementType);
	auto *old = builder_->CreateLoad(llvmType(elementType), elementAddress, mehCppLiteralStage1SrcCodegenLoopsInc022);
	builder_->CreateStore(value, elementAddress);
	if (isRefCounted(elementType) || isPlainStruct(elementType) || isInterface(elementType)) emitRelease(old, elementType);
	++loopDepth_;
	generateStatements(loop.body);
	--loopDepth_;
	if (!isTerminated()) {
		emitIterationDefers(savedIteration);
		iterationDefers_.resize(savedIteration);
		if (!isTerminated()) builder_->CreateBr(condBlock);
	} else {
		iterationDefers_.resize(savedIteration);
	}
	loops_.pop_back();
	builder_->SetInsertPoint(endBlock);
	popScope();
}

void CodeGenerator::generateMapLoop(const ForStatement &loop, const TypedValue &collection) {
	const auto *multi = dynamic_cast<const MultiValueStatement *>(loop.init.get());
	if (multi == nullptr || multi->names.size() != 2) { report(mehCppLiteralStage1SrcCodegenLoopsInc023); return; }
	pushScope();
	const auto separator = collection.type.name.find(':', 4);
	const auto keyType = parseType(collection.type.name.substr(4, separator - 4));
	const auto valueType = parseType(collection.type.name.substr(separator + 1));
	auto *mapAddress = builder_->CreateAlloca(llvmType(collection.type), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc024);
	builder_->CreateStore(collection.value, mapAddress);
	auto *keyAddress = allocaVariable(llvmType(keyType), multi->names[0], needsInitialisation(keyType));
	auto *valueAddress = allocaVariable(llvmType(valueType), multi->names[1], needsInitialisation(valueType));
		declareVariable(multi->names[0], Variable{keyAddress, keyType, false});
		declareVariable(multi->names[1], Variable{valueAddress, valueType, false});
	auto *cursorAddress = builder_->CreateAlloca(llvm::Type::getInt64Ty(*context_), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc015);
	builder_->CreateStore(llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0), cursorAddress);
	auto *keySlot = builder_->CreateAlloca(llvmType(keyType), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc025);
	auto *valueSlot = builder_->CreateAlloca(llvmType(valueType), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc026);
	auto *condBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc008, currentFunction_);
	auto *bodyBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc009, currentFunction_);
	auto *endBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc011, currentFunction_);
	builder_->CreateBr(condBlock);
	builder_->SetInsertPoint(condBlock);
	auto *map = builder_->CreateLoad(llvmType(collection.type), mapAddress, mehCppLiteralStage1SrcCodegenLoopsInc024);
	auto *i64t = llvm::Type::getInt64Ty(*context_);
	auto *hasNext = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenLoopsInc027), {builder_->CreatePtrToInt(map, i64t, mehCppLiteralStage1SrcCodegenLoopsInc028), builder_->CreatePtrToInt(cursorAddress, i64t, mehCppLiteralStage1SrcCodegenLoopsInc015), builder_->CreatePtrToInt(keySlot, i64t, mehCppLiteralStage1SrcCodegenLoopsInc029), builder_->CreatePtrToInt(valueSlot, i64t, mehCppLiteralStage1SrcCodegenLoopsInc021)}, mehCppLiteralStage1SrcCodegenLoopsInc020);
	builder_->CreateCondBr(builder_->CreateICmpNE(hasNext, llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0)), bodyBlock, endBlock);
	builder_->SetInsertPoint(bodyBlock);
	const auto savedIteration = iterationDefers_.size();
	loops_.push_back({condBlock, endBlock, savedIteration});
	auto bindLoopValue = [&](llvm::Value *slot, llvm::Value *address, const MetaType &type) {
		auto *value = builder_->CreateLoad(llvmType(type), slot, mehCppLiteralStage1SrcCodegenLoopsInc021);
		if (isRefCounted(type) || isPlainStruct(type) || isInterface(type)) emitRetain(value, type);
		auto *old = builder_->CreateLoad(llvmType(type), address, mehCppLiteralStage1SrcCodegenLoopsInc022);
		builder_->CreateStore(value, address);
		if (isRefCounted(type) || isPlainStruct(type) || isInterface(type)) emitRelease(old, type);
	};
	bindLoopValue(keySlot, keyAddress, keyType);
	bindLoopValue(valueSlot, valueAddress, valueType);
	++loopDepth_;
	generateStatements(loop.body);
	--loopDepth_;
	if (!isTerminated()) {
		emitIterationDefers(savedIteration);
		iterationDefers_.resize(savedIteration);
		if (!isTerminated()) builder_->CreateBr(condBlock);
	} else {
		iterationDefers_.resize(savedIteration);
	}
	loops_.pop_back();
	builder_->SetInsertPoint(endBlock);
	popScope();
}

void CodeGenerator::generateStringLoop(const ForStatement &loop, const MultiValueStatement *multiDecl, const VariableStatement *initDecl, const TypedValue &collection) {
	pushScope();
	auto *stringAddress = builder_->CreateAlloca(llvmType(collection.type), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc030);
	builder_->CreateStore(collection.value, stringAddress);
	const auto elementType = parseType(mehCppLiteralStage1SrcCodegenLoopsInc031);
	const bool hasIndex = multiDecl != nullptr;
	const auto valueName = hasIndex ? multiDecl->names[1] : initDecl->name;
	auto *elementAddress = allocaVariable(llvmType(elementType), valueName, false);
	declareVariable(valueName, Variable{elementAddress, elementType, false});
	llvm::Value *indexAddress = nullptr;
	if (hasIndex) {
		indexAddress = allocaVariable(llvm::Type::getInt64Ty(*context_), multiDecl->names[0], false);
		declareVariable(multiDecl->names[0], Variable{indexAddress, {Type::Integer, 64}, false});
	}
	auto *positionAddress = builder_->CreateAlloca(llvm::Type::getInt64Ty(*context_), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc032);
	builder_->CreateStore(llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0), positionAddress);
	auto *condBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc008, currentFunction_);
	auto *bodyBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc009, currentFunction_);
	auto *endBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc011, currentFunction_);
	builder_->CreateBr(condBlock);
	builder_->SetInsertPoint(condBlock);
	auto *string = builder_->CreateLoad(llvmType(collection.type), stringAddress, mehCppLiteralStage1SrcCodegenLoopsInc030);
	auto *length = builder_->CreateLoad(llvm::Type::getInt64Ty(*context_), builder_->CreateStructGEP(stringStructType(), string, 3, mehCppLiteralStage1SrcCodegenLoopsInc033));
	auto *position = builder_->CreateLoad(llvm::Type::getInt64Ty(*context_), positionAddress, mehCppLiteralStage1SrcCodegenLoopsInc032);
	builder_->CreateCondBr(builder_->CreateICmpSLT(position, length), bodyBlock, endBlock);
	builder_->SetInsertPoint(bodyBlock);
	const auto savedIteration = iterationDefers_.size();
	loops_.push_back({condBlock, endBlock, savedIteration});
	if (hasIndex) builder_->CreateStore(position, indexAddress);
	auto *stringValue = builder_->CreateLoad(llvmType(collection.type), stringAddress, mehCppLiteralStage1SrcCodegenLoopsInc030);
	auto *i64t = llvm::Type::getInt64Ty(*context_);
	auto *rune = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenLoopsInc034), {builder_->CreatePtrToInt(stringValue, i64t, mehCppLiteralStage1SrcCodegenLoopsInc030), builder_->CreatePtrToInt(positionAddress, i64t, mehCppLiteralStage1SrcCodegenLoopsInc032)}, mehCppLiteralStage1SrcCodegenLoopsInc035);
	auto *truncated = builder_->CreateTrunc(rune, llvmType(elementType), mehCppLiteralStage1SrcCodegenLoopsInc036);
	builder_->CreateStore(truncated, elementAddress);
	++loopDepth_;
	generateStatements(loop.body);
	--loopDepth_;
	if (!isTerminated()) {
		emitIterationDefers(savedIteration);
		iterationDefers_.resize(savedIteration);
		if (!isTerminated()) builder_->CreateBr(condBlock);
	} else {
		iterationDefers_.resize(savedIteration);
	}
	loops_.pop_back();
	builder_->SetInsertPoint(endBlock);
	popScope();
}

void CodeGenerator::generateChannelLoop(const ForStatement &loop, const VariableStatement *initDecl, const TypedValue &collection) {
	pushScope();
	const auto elementName = collection.type.name.substr(5);
	const auto elementType = parseType(elementName);
	auto *elementAddress = allocaVariable(llvmType(elementType), initDecl->name, needsInitialisation(elementType));
	declareVariable(initDecl->name, Variable{elementAddress, elementType, false});
	auto *channelAddress = builder_->CreateAlloca(llvmType(collection.type), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc037);	builder_->CreateStore(collection.value, channelAddress);
	auto *condBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc008, currentFunction_);
	auto *bodyBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc009, currentFunction_);
	auto *postBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc010, currentFunction_);
	auto *endBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenLoopsInc011, currentFunction_);
	builder_->CreateBr(condBlock);
	builder_->SetInsertPoint(condBlock);
	auto *channel = builder_->CreateLoad(llvmType(collection.type), channelAddress, mehCppLiteralStage1SrcCodegenLoopsInc037);
	auto *temp = builder_->CreateAlloca(llvmType(elementType), nullptr, mehCppLiteralStage1SrcCodegenLoopsInc038);
	auto *chanAddr = builder_->CreatePtrToInt(channel, llvm::Type::getInt64Ty(*context_), mehCppLiteralStage1SrcCodegenLoopsInc039);
	auto *slotAddr = builder_->CreatePtrToInt(temp, llvm::Type::getInt64Ty(*context_), mehCppLiteralStage1SrcCodegenLoopsInc040);
	auto *ok = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenLoopsInc041), {chanAddr, slotAddr}, mehCppLiteralStage1SrcCodegenLoopsInc042);
	builder_->CreateCondBr(ok, bodyBlock, endBlock);
	builder_->SetInsertPoint(bodyBlock);
	const auto savedIteration = iterationDefers_.size();
	loops_.push_back({postBlock, endBlock, savedIteration});
	auto *element = builder_->CreateLoad(llvmType(elementType), temp, mehCppLiteralStage1SrcCodegenLoopsInc043);
	auto *old = builder_->CreateLoad(llvmType(elementType), elementAddress, initDecl->name);
	builder_->CreateStore(element, elementAddress);
	emitRelease(old, elementType);
	++loopDepth_;
	generateStatements(loop.body);
	--loopDepth_;
	if (!isTerminated()) {
		emitIterationDefers(savedIteration);
		iterationDefers_.resize(savedIteration);
		if (!isTerminated()) builder_->CreateBr(postBlock);
	} else {
		iterationDefers_.resize(savedIteration);
	}
	loops_.pop_back();
	builder_->SetInsertPoint(postBlock);
	builder_->CreateBr(condBlock);
	builder_->SetInsertPoint(endBlock);
	popScope();
}

