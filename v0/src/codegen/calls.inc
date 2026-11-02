namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc001[] = "chan:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc002[] = "mehfn.chanNew";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc003[] = "chan";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc004[] = "list:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc005[] = "mehfn.bytesNew";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc006[] = "bytes";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc007[] = "mehfn.listNew";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc008[] = "list";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc009[] = "set:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc010[] = "set.rel";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc011[] = "mehfn.setNew";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc012[] = "set";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc013[] = "map:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc014[] = "map.keyrel";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc015[] = "map.valrel";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc016[] = "mehfn.mapNew";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc017[] = "map";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc018[] = "map.key";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc019[] = "map.value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc020[] = "map.set.map";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc021[] = "map.set.key";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc022[] = "map.set.value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc023[] = "mehfn.mapSet";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc024[] = "mutex";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc025[] = "mehfn.mtxNew";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc026[] = "waitgroup";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc027[] = "mehfn.wgNew";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc028[] = "buffer";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc029[] = "mehfn.bufferNew";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc030[] = "unknown type '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc031[] = "'";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc032[] = "new ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc033[] = " accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc034[] = "struct literal requires field: value pairs";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc035[] = "mehfn.classAlloc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc036[] = "new.raw.";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc037[] = "new.";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc038[] = "meh_alloc_bytes";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc039[] = "init";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc040[] = "new.init.result";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc041[] = "error";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc042[] = "unknown interface '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc043[] = "interface ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc044[] = " has no method '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc045[] = "iface.itab.array";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc046[] = "iface.method";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc047[] = "...";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc048[] = "iface.result";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc049[] = "unknown struct type '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc050[] = "struct ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenCallsInc051[] = ".result";
}

std::vector<CodeGenerator::TypedValue> CodeGenerator::generateNewValues(const NewExpr &created) {
	if (created.typeName.rfind(mehCppLiteralStage1SrcCodegenCallsInc001, 0) == 0) {
		const auto elementType = parseType(created.typeName.substr(5));
		auto *size = llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), elementSize(elementType));
		llvm::Value *capacity = llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0);
		if (!created.arguments.empty()) {
			auto capacityValue = generateExpression(*created.arguments[0]);
			if (!capacityValue.value) return {};
			capacity = promoteTo(capacityValue.value, capacityValue.type, {Type::Integer, 64});
		}
		auto *channel = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCallsInc002), {size, capacity}, mehCppLiteralStage1SrcCodegenCallsInc003);
		return {{channel, parseType(created.typeName)}};
	}
	if (created.typeName.rfind(mehCppLiteralStage1SrcCodegenCallsInc004, 0) == 0) {
		const auto listType = parseType(created.typeName);
		auto *list = isByteList(listType)
			? builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCallsInc005), {llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0)}, mehCppLiteralStage1SrcCodegenCallsInc006)
			: builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCallsInc007), {
				llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0), llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0)}, mehCppLiteralStage1SrcCodegenCallsInc008);
		return {{list, parseType(created.typeName)}};
	}
	if (created.typeName.rfind(mehCppLiteralStage1SrcCodegenCallsInc009, 0) == 0) {
		const auto setType = parseType(created.typeName);
		const auto elementType = parseType(setType.name.substr(4));
		llvm::Function *elementRelease = (isRefCounted(elementType) || isPlainStruct(elementType) || isInterface(elementType)) ? setElementRelease(elementType) : nullptr;
		auto *i64t = llvm::Type::getInt64Ty(*context_);
		llvm::Value *releaseAddr = llvm::ConstantInt::get(i64t, 0);
		if (elementRelease != nullptr) releaseAddr = builder_->CreatePtrToInt(elementRelease, i64t, mehCppLiteralStage1SrcCodegenCallsInc010);
		auto *set = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCallsInc011), {
			llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), elementSize(elementType)),
			llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), elementType.kind == Type::String ? 1 : 0),
			releaseAddr
		}, mehCppLiteralStage1SrcCodegenCallsInc012);
		return {{set, setType}};
	}
	if (created.typeName.rfind(mehCppLiteralStage1SrcCodegenCallsInc013, 0) == 0) {
		const auto mapType = parseType(created.typeName);
		const auto separator = mapType.name.find(':', 4);
		const auto keyType = parseType(mapType.name.substr(4, separator - 4));
		const auto valueType = parseType(mapType.name.substr(separator + 1));
		llvm::Function *keyRelease = isRefCounted(keyType) ? mapElementRelease(keyType) : nullptr;
		llvm::Function *valueRelease = (isRefCounted(valueType) || isPlainStruct(valueType) || isInterface(valueType)) ? mapElementRelease(valueType) : nullptr;
		auto *i64t = llvm::Type::getInt64Ty(*context_);
		llvm::Value *keyReleaseAddr = llvm::ConstantInt::get(i64t, 0);
		if (keyRelease != nullptr) keyReleaseAddr = builder_->CreatePtrToInt(keyRelease, i64t, mehCppLiteralStage1SrcCodegenCallsInc014);
		llvm::Value *valueReleaseAddr = llvm::ConstantInt::get(i64t, 0);
		if (valueRelease != nullptr) valueReleaseAddr = builder_->CreatePtrToInt(valueRelease, i64t, mehCppLiteralStage1SrcCodegenCallsInc015);
		auto *map = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCallsInc016), {
			llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), elementSize(keyType)),
			llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), elementSize(valueType)),
			llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), keyType.kind == Type::String ? 1 : 0),
			keyReleaseAddr,
			valueReleaseAddr
		}, mehCppLiteralStage1SrcCodegenCallsInc017);
		for (const auto &literal : created.literals) {
			auto key = generateExpression(*literal.first);
			if (!key.value) return {};
			auto value = generateExpression(*literal.second);
			if (!value.value) return {};
			auto *stored = coerceForCompound(value.value, value.type, valueType);
			if (!(valueType.kind == Type::Interface && valueType.name == "any" && value.type.name != "any") && needsStoreRetain(stored, valueType, *literal.second)) emitRetain(stored, valueType);
			// Map keys are stored and released by the map too, so refcounted
			// keys must be retained like values.
			if (needsStoreRetain(key.value, keyType, *literal.first)) emitRetain(key.value, keyType);
			auto *keySlot = builder_->CreateAlloca(llvmType(keyType), nullptr, mehCppLiteralStage1SrcCodegenCallsInc018);
			builder_->CreateStore(key.value, keySlot);
			auto *valueSlot = builder_->CreateAlloca(llvmType(valueType), nullptr, mehCppLiteralStage1SrcCodegenCallsInc019);
			builder_->CreateStore(stored, valueSlot);
			auto *i64t = llvm::Type::getInt64Ty(*context_);
			auto *mapSetAddr = builder_->CreatePtrToInt(map, i64t, mehCppLiteralStage1SrcCodegenCallsInc020);
			auto *keySetAddr = builder_->CreatePtrToInt(keySlot, i64t, mehCppLiteralStage1SrcCodegenCallsInc021);
			auto *valueSetAddr = builder_->CreatePtrToInt(valueSlot, i64t, mehCppLiteralStage1SrcCodegenCallsInc022);
			builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCallsInc023), {mapSetAddr, keySetAddr, valueSetAddr});
		}
		return {{map, mapType}};
	}
	if (created.typeName == mehCppLiteralStage1SrcCodegenCallsInc024) {
		auto *mutex = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCallsInc025), {}, mehCppLiteralStage1SrcCodegenCallsInc024);
		return {{mutex, parseType(mehCppLiteralStage1SrcCodegenCallsInc024)}};
	}
	if (created.typeName == mehCppLiteralStage1SrcCodegenCallsInc026) {
		auto *waitgroup = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCallsInc027), {}, mehCppLiteralStage1SrcCodegenCallsInc026);
		return {{waitgroup, parseType(mehCppLiteralStage1SrcCodegenCallsInc026)}};
	}
	if (created.typeName == mehCppLiteralStage1SrcCodegenCallsInc028) {
		llvm::Value *capacity = llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0);
		if (!created.arguments.empty()) {
			auto capacityValue = generateExpression(*created.arguments[0]);
			if (!capacityValue.value) return {};
			capacity = promoteTo(capacityValue.value, capacityValue.type, {Type::Integer, 64});
		}
		auto *buffer = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCallsInc029), {capacity}, mehCppLiteralStage1SrcCodegenCallsInc028);
		return {{buffer, parseType(mehCppLiteralStage1SrcCodegenCallsInc028)}};
	}
	MetaType type = parseType(created.typeName);
	if (type.kind != Type::Struct) type = MetaType{Type::Struct, 0, created.typeName};
	auto *structType = this->structType(type);
	if (structType == nullptr) { report(mehCppLiteralStage1SrcCodegenCallsInc030 + created.typeName + mehCppLiteralStage1SrcCodegenCallsInc031); return {}; }
	const auto declaration = structs_.find(type.name);
	if (declaration == structs_.end()) { report(mehCppLiteralStage1SrcCodegenCallsInc030 + created.typeName + mehCppLiteralStage1SrcCodegenCallsInc031); return {}; }
	if (isPlainStruct(type)) {
		if (!created.arguments.empty()) { report(mehCppLiteralStage1SrcCodegenCallsInc032 + created.typeName + mehCppLiteralStage1SrcCodegenCallsInc033); return {}; }
		llvm::Value *value = llvm::Constant::getNullValue(structType);
		for (const auto &literal : created.literals) {
			const auto *fieldName = dynamic_cast<const NameExpr *>(literal.first.get());
			if (fieldName == nullptr) { report(mehCppLiteralStage1SrcCodegenCallsInc034); return {}; }
			auto fieldValue = generateExpression(*literal.second);
			if (!fieldValue.value) return {};
			const auto fieldMeta = fieldType(type.name, fieldName->name);
			const auto stored = coerceForCompound(fieldValue.value, fieldValue.type, fieldMeta);
			if (needsStoreRetain(stored, fieldMeta, *literal.second)) emitRetain(stored, fieldMeta);
			value = builder_->CreateInsertValue(value, stored, {fieldIndex(type.name, fieldName->name)});
		}
		return {{value, type}};
	}
	auto *size = llvm::ConstantExpr::getSizeOf(structType);
	llvm::Value *pointer;
	if (declaration->second->isClass) {
		auto *raw = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCallsInc035), {size}, mehCppLiteralStage1SrcCodegenCallsInc036 + created.typeName);
		pointer = builder_->CreateIntToPtr(raw, llvm::PointerType::getUnqual(*context_), mehCppLiteralStage1SrcCodegenCallsInc037 + created.typeName);
	} else {
		pointer = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenCallsInc038), {size}, mehCppLiteralStage1SrcCodegenCallsInc037 + created.typeName);
	}
	if (!declaration->second->isUnion) {
		for (std::size_t index = 0; index < declaration->second->fields.size(); ++index) {
			const auto &field = declaration->second->fields[index];
			auto *address = builder_->CreateStructGEP(structType, pointer, fieldIndex(type.name, field.name), field.name);
			builder_->CreateStore(zeroValue(parseType(field.type)).value, address);
		}
	}
	const Function *init = nullptr;
	for (const auto &method : declaration->second->methods) {
		if (method.name == mehCppLiteralStage1SrcCodegenCallsInc039) { init = &method; break; }
	}
	if (init == nullptr) return {{pointer, type}};
	emitRetain(pointer, type);
	auto *function = module_->getFunction(methodName(type.name, mehCppLiteralStage1SrcCodegenCallsInc039));
	std::vector<llvm::Value *> arguments;
	arguments.push_back(pointer);
	for (std::size_t index = 0; index < created.arguments.size(); ++index) {
		auto value = generateExpression(*created.arguments[index]);
		if (!value.value) return {};
		const auto &argument = created.arguments[index];
		if (index < init->parameters.size()) {
			const auto paramType = parseType(init->parameters[index].type);
			auto *coerced = coerceForCompound(value.value, value.type, paramType);
			// Keep nil compatible with the actual generated function signature.
			// The analyser represents nil as void, while class parameters lower to
			// pointers in LLVM; use the formal type as the final authority here.
			if (value.type.kind == Type::Void &&
				index + 1 < function->arg_size() &&
				function->getFunctionType()->getParamType(index + 1)->isPointerTy()) {
				coerced = llvm::ConstantPointerNull::get(
					llvm::cast<llvm::PointerType>(function->getFunctionType()->getParamType(index + 1)));
			}
			if (needsArgRetain(coerced, paramType, *argument)) emitRetain(coerced, paramType);
			arguments.push_back(coerced);
		} else {
			arguments.push_back(value.value);
		}
	}
	if (init->returnTypes.empty()) {
		builder_->CreateCall(function, arguments);
		return {{pointer, type}};
	}
	auto *result = builder_->CreateCall(function, arguments, mehCppLiteralStage1SrcCodegenCallsInc040);
	return {{pointer, type}, {result, parseType(mehCppLiteralStage1SrcCodegenCallsInc041)}};
}

std::vector<CodeGenerator::TypedValue> CodeGenerator::generateMethodCallValues(const MemberCallExpr &call) {
	// A module-qualified call pkg.Name(...): the object is an imported module
	// name, not a value. Emit the bare function (sema validated it resolves).
	if (const auto *moduleRef = dynamic_cast<const NameExpr *>(call.object.get()); moduleRef != nullptr && findVariable(moduleRef->name) == nullptr && importedModules_.count(moduleRef->name) != 0) {
		std::vector<ExprPtr> arguments;
		for (const auto &argument : call.arguments) arguments.push_back(cloneExpression(*argument, {}));
		CallExpr plain(moduleRef->name + "." + call.name, std::move(arguments));
		plain.location = call.location;
		return generateCallValues(plain);
	}
	auto object = generateExpression(*call.object);
	if (!object.value) return {};
	if (object.type.kind == Type::Interface) {
		const auto iface = interfaces_.find(object.type.name);
		if (iface == interfaces_.end()) { report(mehCppLiteralStage1SrcCodegenCallsInc042 + object.type.name + mehCppLiteralStage1SrcCodegenCallsInc031); return {}; }
		const Function *method = nullptr;
		unsigned methodIndex = 0;
		for (; methodIndex < iface->second->methods.size(); ++methodIndex) {
			if (iface->second->methods[methodIndex].name == call.name) { method = &iface->second->methods[methodIndex]; break; }
		}
		if (method == nullptr) { report(mehCppLiteralStage1SrcCodegenCallsInc043 + object.type.name + mehCppLiteralStage1SrcCodegenCallsInc044 + call.name + mehCppLiteralStage1SrcCodegenCallsInc031); return {}; }
		auto *data = interfaceData(object);
		auto *itabRaw = interfaceItabPtr(object);
		auto *ptrTy = llvm::PointerType::getUnqual(*context_);
		auto *itabPtr = builder_->CreateBitCast(itabRaw, ptrTy, mehCppLiteralStage1SrcCodegenCallsInc045);
		auto *fnPtr = builder_->CreateLoad(ptrTy, builder_->CreateGEP(ptrTy, itabPtr, llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 1 + methodIndex)), mehCppLiteralStage1SrcCodegenCallsInc046);
		const bool variadic = !method->parameters.empty() && method->parameters.back().type.rfind(mehCppLiteralStage1SrcCodegenCallsInc047, 0) == 0;
		const auto fix = variadic ? method->parameters.size() - 1 : method->parameters.size();
		const bool hasArgs = !call.arguments.empty();
		const bool spread = hasArgs && call.arguments.back()->spread;
		TypedValue packedList;
		std::vector<llvm::Value *> arguments;
		if (needsArgRetain(object.value, object.type, *call.object)) emitRetain(object.value, object.type);
		arguments.push_back(data);
		for (std::size_t index = 0; index < call.arguments.size(); ++index) {
			if (variadic && index >= fix && index != (spread ? call.arguments.size() - 1 : static_cast<std::size_t>(-1))) {
				packedList = emitVariadicPack(call.arguments, fix, method->parameters.back().type.substr(3), call.name);
				if (!packedList.value) return {};
				arguments.push_back(packedList.value);
				break;
			}
			auto value = generateExpression(*call.arguments[index]);
			if (!value.value) return {};
			MetaType paramType = parseType(method->parameters[index].type);
			if (index >= fix && variadic) {
				paramType = parseType(call.arguments[index]->spread ? method->parameters.back().type : method->parameters.back().type.substr(3));
			}
			llvm::Value *coerced = coerceForCompound(value.value, value.type, paramType);
			if (needsArgRetain(coerced, paramType, *call.arguments[index])) emitRetain(coerced, paramType);
			arguments.push_back(coerced);
		}
		if (variadic && !spread && call.arguments.size() == fix) {
			packedList = emitVariadicPack(call.arguments, fix, method->parameters.back().type.substr(3), call.name);
			if (!packedList.value) return {};
			arguments.push_back(packedList.value);
		}
		std::vector<llvm::Type *> paramTypes;
		paramTypes.push_back(ptrTy);
		for (const auto &parameter : method->parameters) paramTypes.push_back(llvmType(parseType(parameter.type)));
		llvm::Type *retTy = llvm::Type::getVoidTy(*context_);
		if (!method->returnTypes.empty()) {
			if (method->returnTypes.size() == 1) retTy = llvmType(parseType(method->returnTypes[0]));
			else {
				std::vector<llvm::Type *> members;
				for (const auto &returnType : method->returnTypes) members.push_back(llvmType(parseType(returnType)));
				retTy = llvm::StructType::get(*context_, members);
			}
		}
		auto *fnType = llvm::FunctionType::get(retTy, paramTypes, false);
		std::vector<TypedValue> results;
		if (method->returnTypes.empty()) { builder_->CreateCall(fnType, fnPtr, arguments); return results; }
		auto *aggregate = builder_->CreateCall(fnType, fnPtr, arguments, mehCppLiteralStage1SrcCodegenCallsInc048);
			if (method->returnTypes.size() == 1) { results.push_back({aggregate, parseType(method->returnTypes[0])}); return results; }
		for (std::size_t index = 0; index < method->returnTypes.size(); ++index) {
			results.push_back({builder_->CreateExtractValue(aggregate, {static_cast<unsigned>(index)}), parseType(method->returnTypes[index])});
		}
		return results;
	}
	const auto declaration = structs_.find(object.type.name);
	if (declaration == structs_.end()) { report(mehCppLiteralStage1SrcCodegenCallsInc049 + object.type.name + mehCppLiteralStage1SrcCodegenCallsInc031); return {}; }
	const Function *method = nullptr;
	for (const auto &candidate : declaration->second->methods) {
		if (candidate.name == call.name) { method = &candidate; break; }
	}
	if (method == nullptr) {
		// A function-typed field is called through its stored value.
		const Field *field = nullptr;
		for (const auto &candidate : declaration->second->fields) {
			if (candidate.name == call.name) { field = &candidate; break; }
		}
		if (field != nullptr && isFnType(parseType(field->type))) {
			const auto fieldType = parseType(field->type);
			llvm::Value *fieldValue;
			if (isPlainStruct(object.type)) {
				fieldValue = builder_->CreateExtractValue(object.value, {fieldIndex(object.type.name, field->name)}, field->name);
			} else {
				ensureNonNull(object.value);
				auto *structTy = this->structType(object.type);
				auto *address = builder_->CreateStructGEP(structTy, object.value, fieldIndex(object.type.name, field->name), field->name);
				fieldValue = builder_->CreateLoad(llvmType(fieldType), address, field->name);
			}
			releaseIfOwnedTemp(object.value, object.type, *call.object);
			return emitIndirectCall({fieldValue, fieldType}, call.arguments);
		}
	}
	if (method == nullptr) { report(mehCppLiteralStage1SrcCodegenCallsInc050 + object.type.name + mehCppLiteralStage1SrcCodegenCallsInc044 + call.name + mehCppLiteralStage1SrcCodegenCallsInc031); return {}; }
	ensureNonNull(object.value);
	// A variadic method packs its trailing arguments into a caller-owned list.
	const bool variadic = !method->parameters.empty() && method->parameters.back().type.rfind(mehCppLiteralStage1SrcCodegenCallsInc047, 0) == 0;
	const auto fix = variadic ? method->parameters.size() - 1 : method->parameters.size();
	const bool hasArgs = !call.arguments.empty();
	const bool spread = hasArgs && call.arguments.back()->spread;
	TypedValue packedList;
	std::vector<llvm::Value *> arguments;
	if (needsArgRetain(object.value, object.type, *call.object)) emitRetain(object.value, object.type);
	arguments.push_back(object.value);
	for (std::size_t index = 0; index < call.arguments.size(); ++index) {
		if (variadic && index >= fix && index != (spread ? call.arguments.size() - 1 : static_cast<std::size_t>(-1))) {
			packedList = emitVariadicPack(call.arguments, fix, method->parameters.back().type.substr(3), call.name);
			if (!packedList.value) return {};
			arguments.push_back(packedList.value);
			break;
		}
		auto value = generateExpression(*call.arguments[index]);
		if (!value.value) return {};
		MetaType paramType = parseType(method->parameters[index].type);
		if (index >= fix && variadic) {
			paramType = parseType(call.arguments[index]->spread ? method->parameters.back().type : method->parameters.back().type.substr(3));
		}
		llvm::Value *coerced = coerceForCompound(value.value, value.type, paramType);
		if (needsArgRetain(coerced, paramType, *call.arguments[index])) emitRetain(coerced, paramType);
		arguments.push_back(coerced);
	}
	if (variadic && !spread && call.arguments.size() == fix) {
		packedList = emitVariadicPack(call.arguments, fix, method->parameters.back().type.substr(3), call.name);
		if (!packedList.value) return {};
		arguments.push_back(packedList.value);
	}
	auto *function = module_->getFunction(methodName(object.type.name, call.name));
	if (method->returnTypes.size() == 1) {
		auto *result = builder_->CreateCall(function, arguments, call.name + mehCppLiteralStage1SrcCodegenCallsInc051);
			return {{result, parseType(method->returnTypes[0])}};
	}
	auto *aggregate = builder_->CreateCall(function, arguments, call.name + mehCppLiteralStage1SrcCodegenCallsInc051);
	std::vector<TypedValue> results;
	for (std::size_t index = 0; index < method->returnTypes.size(); ++index) {
		results.push_back({builder_->CreateExtractValue(aggregate, {static_cast<unsigned>(index)}), parseType(method->returnTypes[index])});
	}
	return results;
}
