#include <llvm/IR/InlineAsm.h>

namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc001[] = "rawAlloc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc002[] = "rawAlloc() accepts a size argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc003[] = "meh_alloc_bytes";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc004[] = "raw.alloc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc005[] = "raw.addr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc006[] = "uint64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc007[] = "rawFree";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc008[] = "rawFree() accepts one address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc009[] = "raw.ptr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc010[] = "free";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc011[] = "rawAddr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc012[] = "rawAddr() accepts one value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc013[] = "rawWrap";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc014[] = "rawWrap() accepts one address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc015[] = "rawWrap() must appear where its result type is known (a return value or a typed assignment)";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc016[] = "raw.wrap";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc017[] = "rawCtz64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc018[] = "rawCtz64() accepts one value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc019[] = "llvm.cttz.i64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc020[] = "raw.ctz";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc021[] = "int64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc022[] = "rawLoad8";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc023[] = "rawLoad32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc024[] = "rawLoad64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc025[] = "rawLoadU64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc026[] = "rawLoadPtr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc027[] = "() accepts an address and an offset";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc028[] = "raw.slot";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc029[] = "raw.load";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc030[] = "raw.ext";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc031[] = "rawStore8";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc032[] = "rawStore32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc033[] = "rawStore64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc034[] = "rawStorePtr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc035[] = "() accepts an address, an offset and a value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc036[] = "raw.trunc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc037[] = "rawAtomicAdd32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc038[] = "rawAtomicAdd32() accepts an address and a delta";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc039[] = "raw.delta";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc040[] = "raw.atomic";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc041[] = "raw.atomic.new";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc042[] = "raw.atomic.sx";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc043[] = "rawAtomicAdd64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc044[] = "rawAtomicAdd64() accepts an address and a delta";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc045[] = "rawAtomicCAS32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc046[] = "rawAtomicCAS32() accepts an address, an expected value and a replacement value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc047[] = "raw.expected";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc048[] = "raw.replacement";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc049[] = "raw.cas";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc050[] = "raw.cas.old";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc051[] = "raw.cas.sx";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc052[] = "rawCallFn";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc053[] = "rawCallFn() accepts a function address and an argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc054[] = "raw.fn";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc055[] = "raw.arg";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc056[] = "rawAtomicLoad32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc057[] = "rawAtomicLoad32() accepts one address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc058[] = "raw.atomic.load";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc059[] = "raw.atomic.load.ext";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc060[] = "rawCpuRelax";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc061[] = "rawCpuRelax() accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc062[] = "yield";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc063[] = "pause";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc064[] = "rawAtomicLoad64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc065[] = "rawAtomicLoad64() accepts one address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc066[] = "rawCRC32Byte";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc067[] = "rawCRC32Word";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc068[] = "() accepts a CRC, a value and a polynomial";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc069[] = "crc32b ${0:w}, ${1:w}, ${2:w}";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc070[] = "crc32cb ${0:w}, ${1:w}, ${2:w}";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc071[] = "crc32x ${0:w}, ${1:w}, $2";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc072[] = "crc32cx ${0:w}, ${1:w}, $2";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenRawInc073[] = "=r,r,r";
}

std::vector<CodeGenerator::TypedValue> CodeGenerator::generateRawCall(const CallExpr &call) {	auto *i64 = llvm::Type::getInt64Ty(*context_);
	auto *i8 = llvm::Type::getInt8Ty(*context_);
	auto *i32 = llvm::Type::getInt32Ty(*context_);
	auto *ptr = llvm::PointerType::getUnqual(*context_);
	const auto &name = call.name;
	const auto count = call.arguments.size();
	if (name == mehCppLiteralStage1SrcCodegenRawInc001) {
		if (count != 1) { report(mehCppLiteralStage1SrcCodegenRawInc002); return {}; }
		auto size = generateExpression(*call.arguments[0]);
		if (!size.value) return {};
		auto *allocated = builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenRawInc003), {size.value}, mehCppLiteralStage1SrcCodegenRawInc004);
		return {{builder_->CreatePtrToInt(allocated, i64, mehCppLiteralStage1SrcCodegenRawInc005), parseType(mehCppLiteralStage1SrcCodegenRawInc006)}};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc007) {
		if (count != 1) { report(mehCppLiteralStage1SrcCodegenRawInc008); return {}; }
		auto address = generateExpression(*call.arguments[0]);
		if (!address.value) return {};
		auto *pointer = builder_->CreateIntToPtr(address.value, ptr, mehCppLiteralStage1SrcCodegenRawInc009);
		builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenRawInc010), {pointer});
		return {};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc011) {
		if (count != 1) { report(mehCppLiteralStage1SrcCodegenRawInc012); return {}; }
		auto value = generateExpression(*call.arguments[0]);
		if (!value.value) return {};
		return {{builder_->CreatePtrToInt(value.value, i64, mehCppLiteralStage1SrcCodegenRawInc005), parseType(mehCppLiteralStage1SrcCodegenRawInc006)}};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc013) {
		if (count != 1) { report(mehCppLiteralStage1SrcCodegenRawInc014); return {}; }
		auto address = generateExpression(*call.arguments[0]);
		if (!address.value) return {};
		if (expectedType_.kind == Type::Void) { report(mehCppLiteralStage1SrcCodegenRawInc015); return {}; }
		return {{builder_->CreateIntToPtr(address.value, ptr, mehCppLiteralStage1SrcCodegenRawInc016), expectedType_}};
	}
	if (name == "rawLoad") {
		if (count != 2) { report("rawLoad() accepts an address and an offset"); return {}; }
		auto address = generateExpression(*call.arguments[0]);
		auto offset = generateExpression(*call.arguments[1]);
		if (!address.value || !offset.value || expectedType_.kind == Type::Void) return {};
		auto *base = builder_->CreateIntToPtr(address.value, ptr, "raw.ptr");
		auto *slot = builder_->CreateGEP(i8, base, offset.value, "raw.slot");
		auto *loaded = builder_->CreateLoad(llvmType(expectedType_), slot, "raw.load");
		loaded->setAlignment(module_->getDataLayout().getABITypeAlign(llvmType(expectedType_)));
		if (isRefCounted(expectedType_) || isPlainStruct(expectedType_) || isInterface(expectedType_)) emitRetain(loaded, expectedType_);
		return {{loaded, expectedType_}};
	}
	if (name == "rawStore") {
		if (count != 3) { report("rawStore() accepts an address, an offset and a value"); return {}; }
		auto address = generateExpression(*call.arguments[0]);
		auto offset = generateExpression(*call.arguments[1]);
		auto value = generateExpression(*call.arguments[2]);
		if (!address.value || !offset.value || !value.value) return {};
		auto *base = builder_->CreateIntToPtr(address.value, ptr, "raw.ptr");
		auto *slot = builder_->CreateGEP(i8, base, offset.value, "raw.slot");
		const auto align = module_->getDataLayout().getABITypeAlign(llvmType(value.type));
		if (isRefCounted(value.type) || isPlainStruct(value.type) || isInterface(value.type)) {
			emitRetain(value.value, value.type);
			auto *old = builder_->CreateLoad(llvmType(value.type), slot, "raw.old");
			old->setAlignment(align);
			auto *store = builder_->CreateStore(value.value, slot);
			store->setAlignment(align);
			emitRelease(old, value.type);
		} else {
			auto *store = builder_->CreateStore(value.value, slot);
			store->setAlignment(align);
		}
		return {};
	}
	const auto laneWidth = [&]() -> unsigned {
		if (name.ends_with("16")) return 16;
		if (name.ends_with("32")) return 32;
		if (name.ends_with("64")) return 64;
		if (name.ends_with("8")) return 8;
		return 0;
	};
	const auto laneOp = [&]() -> std::string {
		for (const auto *op : {"ByteSwap", "Clz", "Ctz", "PopCount", "Add", "Sub", "Mul", "Div", "Rem", "Shl", "Shr", "Min", "Max"}) if (name.rfind(std::string("raw") + op, 0) == 0) return op;
		return {};
	};
	if (name != "rawCtz64" && laneWidth() != 0 && !laneOp().empty()) {
		const auto width = laneWidth();
		const auto op = laneOp();
		const bool checked = name.find("Checked") != std::string::npos;
		const bool saturating = name.find("Saturating") != std::string::npos;
		const auto unary = op == "ByteSwap" || op == "Clz" || op == "Ctz" || op == "PopCount";
		if (count != (unary ? 1u : 2u)) { report(name + "() has the wrong number of uint64 arguments"); return {}; }
		auto leftValue = generateExpression(*call.arguments[0]);
		if (!leftValue.value) return {};
		auto *lane = llvm::IntegerType::get(*context_, width);
		auto *left = builder_->CreateZExtOrTrunc(leftValue.value, lane, "raw.lane.left");
		auto widen = [&](llvm::Value *value) { return width == 64 ? value : builder_->CreateZExt(value, i64, "raw.lane.wide"); };
		if (unary) {
			llvm::Value *result = left;
			if (op == "ByteSwap") {
				auto fn = module_->getOrInsertFunction("llvm.bswap.i" + std::to_string(width), llvm::FunctionType::get(lane, {lane}, false));
				result = builder_->CreateCall(fn, {left}, "raw.bswap");
			} else if (op == "Clz" || op == "Ctz") {
				auto *i1 = llvm::Type::getInt1Ty(*context_);
				auto fn = module_->getOrInsertFunction(std::string("llvm.") + (op == "Clz" ? "ctlz" : "cttz") + ".i" + std::to_string(width), llvm::FunctionType::get(lane, {lane, i1}, false));
				result = builder_->CreateCall(fn, {left, llvm::ConstantInt::getFalse(*context_)}, "raw.count");
			} else {
				auto fn = module_->getOrInsertFunction("llvm.ctpop.i" + std::to_string(width), llvm::FunctionType::get(lane, {lane}, false));
				result = builder_->CreateCall(fn, {left}, "raw.popcount");
			}
			return {{widen(result), parseType("uint64")}};
		}
		auto rightValue = generateExpression(*call.arguments[1]);
		if (!rightValue.value) return {};
		auto *right = builder_->CreateZExtOrTrunc(rightValue.value, lane, "raw.lane.right");
		llvm::Value *failed = llvm::ConstantInt::getFalse(*context_);
		llvm::Value *result = nullptr;
		if (op == "Add" || op == "Sub" || op == "Mul") {
			if (checked || saturating) {
				const auto intrinsic = std::string("llvm.u") + (op == "Add" ? "add" : op == "Sub" ? "sub" : "mul") + ".with.overflow.i" + std::to_string(width);
				auto *aggregate = builder_->CreateCall(module_->getOrInsertFunction(intrinsic, llvm::FunctionType::get(llvm::StructType::get(lane, llvm::Type::getInt1Ty(*context_)), {lane, lane}, false)), {left, right}, "raw.overflow");
				result = builder_->CreateExtractValue(aggregate, 0);
				failed = builder_->CreateExtractValue(aggregate, 1);
				if (saturating) result = builder_->CreateSelect(failed, llvm::ConstantInt::get(lane, op == "Sub" ? 0 : -1, true), result);
			} else result = op == "Add" ? builder_->CreateAdd(left, right) : op == "Sub" ? builder_->CreateSub(left, right) : builder_->CreateMul(left, right);
		} else if (op == "Div" || op == "Rem") {
			failed = builder_->CreateICmpEQ(right, llvm::ConstantInt::get(lane, 0));
			auto *safe = builder_->CreateSelect(failed, llvm::ConstantInt::get(lane, 1), right);
			auto *calculated = op == "Div" ? builder_->CreateUDiv(left, safe) : builder_->CreateURem(left, safe);
			result = builder_->CreateSelect(failed, llvm::ConstantInt::get(lane, 0), calculated);
		} else if (op == "Shl" || op == "Shr") {
			auto *shift = right;
			if (checked) { failed = builder_->CreateICmpUGE(right, llvm::ConstantInt::get(lane, width)); shift = builder_->CreateSelect(failed, llvm::ConstantInt::get(lane, 0), right); }
			else shift = builder_->CreateAnd(right, llvm::ConstantInt::get(lane, width - 1));
			result = op == "Shl" ? builder_->CreateShl(left, shift) : builder_->CreateLShr(left, shift);
			if (checked) result = builder_->CreateSelect(failed, llvm::ConstantInt::get(lane, 0), result);
		} else {
			auto *compare = op == "Min" ? builder_->CreateICmpULT(left, right) : builder_->CreateICmpUGT(left, right);
			result = builder_->CreateSelect(compare, left, right);
		}
		if (checked) return {{widen(result), parseType("uint64")}, {failed, parseType("bool")}};
		return {{widen(result), parseType("uint64")}};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc017) {
		if (count != 1) { report(mehCppLiteralStage1SrcCodegenRawInc018); return {}; }
		auto value = generateExpression(*call.arguments[0]);
		if (!value.value) return {};
		auto *i1 = llvm::Type::getInt1Ty(*context_);
		auto *intrinsicType = llvm::FunctionType::get(i64, {i64, i1}, false);
		auto intrinsic = module_->getOrInsertFunction(mehCppLiteralStage1SrcCodegenRawInc019, intrinsicType);
		auto *zeroIsUndef = llvm::ConstantInt::getFalse(*context_);
		return {{builder_->CreateCall(intrinsicType, intrinsic.getCallee(), {value.value, zeroIsUndef}, mehCppLiteralStage1SrcCodegenRawInc020), parseType(mehCppLiteralStage1SrcCodegenRawInc021)}};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc066 || name == mehCppLiteralStage1SrcCodegenRawInc067) {
		if (count != 3) { report(name + mehCppLiteralStage1SrcCodegenRawInc068); return {}; }
		auto crc = generateExpression(*call.arguments[0]);
		auto value = generateExpression(*call.arguments[1]);
		auto polynomial = generateExpression(*call.arguments[2]);
		if (!crc.value || !value.value || !polynomial.value) return {};
		auto asI64 = [&](llvm::Value *input) {
			return builder_->CreateZExtOrTrunc(input, i64);
		};
		auto crc64 = asI64(crc.value);
		auto value64 = asI64(value.value);
		auto polynomial64 = asI64(polynomial.value);
		auto crc32 = builder_->CreateTrunc(crc64, i32);
		auto polynomial32 = builder_->CreateTrunc(polynomial64, i32);
		auto portableByte = [&](llvm::Value *current, llvm::Value *byte) {
			auto byte32 = builder_->CreateTrunc(byte, i32);
			byte32 = builder_->CreateAnd(byte32, llvm::ConstantInt::get(i32, 255));
			auto mixed = builder_->CreateXor(current, byte32);
			for (unsigned bit = 0; bit < 8; ++bit) {
				auto low = builder_->CreateAnd(mixed, llvm::ConstantInt::get(i32, 1));
				auto shifted = builder_->CreateLShr(mixed, llvm::ConstantInt::get(i32, 1));
				auto mask = builder_->CreateSub(llvm::ConstantInt::get(i32, 0), low);
				auto selected = builder_->CreateAnd(mask, polynomial32);
				mixed = builder_->CreateXor(shifted, selected);
			}
			return mixed;
		};
		auto portable = crc32;
		if (name == mehCppLiteralStage1SrcCodegenRawInc066) {
			portable = portableByte(portable, value64);
		} else {
			for (unsigned shift = 0; shift < 64; shift += 8) {
				auto byte = builder_->CreateLShr(value64, llvm::ConstantInt::get(i64, shift));
				portable = portableByte(portable, byte);
			}
		}
		if (triple().getArch() == llvm::Triple::aarch64 || triple().getArch() == llvm::Triple::aarch64_be || triple().getArch() == llvm::Triple::aarch64_32) {
			auto byte32 = builder_->CreateTrunc(value64, i32);
			const auto emitCRC = [&](const char *instruction, llvm::Type *valueType, llvm::Value *input) {
				auto functionType = llvm::FunctionType::get(i32, {i32, valueType}, false);
				auto inlineAsm = llvm::InlineAsm::get(functionType, instruction, mehCppLiteralStage1SrcCodegenRawInc073, true);
				return builder_->CreateCall(inlineAsm, {crc32, input});
			};
			llvm::Value *ieee = nullptr;
			llvm::Value *castagnoli = nullptr;
			if (name == mehCppLiteralStage1SrcCodegenRawInc066) {
				ieee = emitCRC(mehCppLiteralStage1SrcCodegenRawInc069, i32, byte32);
				castagnoli = emitCRC(mehCppLiteralStage1SrcCodegenRawInc070, i32, byte32);
			} else {
				ieee = emitCRC(mehCppLiteralStage1SrcCodegenRawInc071, i64, value64);
				castagnoli = emitCRC(mehCppLiteralStage1SrcCodegenRawInc072, i64, value64);
			}
			auto ieeeMatch = builder_->CreateICmpEQ(polynomial64, llvm::ConstantInt::get(i64, 0xEDB88320u));
			auto castagnoliMatch = builder_->CreateICmpEQ(polynomial64, llvm::ConstantInt::get(i64, 0x82F63B78u));
			auto selectedCastagnoli = builder_->CreateSelect(castagnoliMatch, castagnoli, portable);
			auto selected = builder_->CreateSelect(ieeeMatch, ieee, selectedCastagnoli);
			return {{selected, parseType("uint32")}};
		}
		return {{portable, parseType("uint32")}};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc022 || name == "rawLoad16" || name == mehCppLiteralStage1SrcCodegenRawInc023 || name == mehCppLiteralStage1SrcCodegenRawInc024 || name == mehCppLiteralStage1SrcCodegenRawInc025 || name == mehCppLiteralStage1SrcCodegenRawInc026 || name == "rawLoadVolatile8" || name == "rawLoadVolatile16" || name == "rawLoadVolatile32" || name == "rawLoadVolatile64") {
		if (count != 2) { report(name + mehCppLiteralStage1SrcCodegenRawInc027); return {}; }
		auto address = generateExpression(*call.arguments[0]);
		auto offset = generateExpression(*call.arguments[1]);
		if (!address.value || !offset.value) return {};
		auto *base = builder_->CreateIntToPtr(address.value, ptr, mehCppLiteralStage1SrcCodegenRawInc009);
		auto *slot = builder_->CreateGEP(i8, base, offset.value, mehCppLiteralStage1SrcCodegenRawInc028);
		if (name == mehCppLiteralStage1SrcCodegenRawInc026) {
			auto *loaded = builder_->CreateLoad(ptr, slot, mehCppLiteralStage1SrcCodegenRawInc029);
			loaded->setAlignment(llvm::Align(8));
			return {{builder_->CreatePtrToInt(loaded, i64, mehCppLiteralStage1SrcCodegenRawInc009), parseType(mehCppLiteralStage1SrcCodegenRawInc006)}};
		}
		llvm::Type *loadType = i8;
		if (name == "rawLoad16" || name == "rawLoadVolatile16") loadType = llvm::Type::getInt16Ty(*context_);
		if (name == mehCppLiteralStage1SrcCodegenRawInc023 || name == "rawLoadVolatile32") loadType = i32;
		if (name == mehCppLiteralStage1SrcCodegenRawInc024 || name == mehCppLiteralStage1SrcCodegenRawInc025 || name == "rawLoadVolatile64") loadType = i64;
		llvm::Value *loaded = builder_->CreateLoad(loadType, slot, mehCppLiteralStage1SrcCodegenRawInc029);
		auto *load = llvm::cast<llvm::LoadInst>(loaded);
		load->setAlignment(llvm::Align(8));
		if (name.rfind("rawLoadVolatile", 0) == 0) load->setVolatile(true);
		if (name == mehCppLiteralStage1SrcCodegenRawInc022 || name == "rawLoad16" || name == mehCppLiteralStage1SrcCodegenRawInc023 || name == "rawLoadVolatile8" || name == "rawLoadVolatile16" || name == "rawLoadVolatile32") loaded = builder_->CreateZExt(loaded, i64, mehCppLiteralStage1SrcCodegenRawInc030);
		return {{loaded, parseType(name == mehCppLiteralStage1SrcCodegenRawInc025 ? mehCppLiteralStage1SrcCodegenRawInc006 : mehCppLiteralStage1SrcCodegenRawInc021)}};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc031 || name == "rawStore16" || name == mehCppLiteralStage1SrcCodegenRawInc032 || name == mehCppLiteralStage1SrcCodegenRawInc033 || name == mehCppLiteralStage1SrcCodegenRawInc034 || name == "rawStoreVolatile8" || name == "rawStoreVolatile16" || name == "rawStoreVolatile32" || name == "rawStoreVolatile64") {
		if (count != 3) { report(name + mehCppLiteralStage1SrcCodegenRawInc035); return {}; }
		auto address = generateExpression(*call.arguments[0]);
		auto offset = generateExpression(*call.arguments[1]);
		auto value = generateExpression(*call.arguments[2]);
		if (!address.value || !offset.value || !value.value) return {};
		auto *base = builder_->CreateIntToPtr(address.value, ptr, mehCppLiteralStage1SrcCodegenRawInc009);
		auto *slot = builder_->CreateGEP(i8, base, offset.value, mehCppLiteralStage1SrcCodegenRawInc028);
		if (name == mehCppLiteralStage1SrcCodegenRawInc034) {
			auto *stored = builder_->CreateIntToPtr(value.value, ptr, mehCppLiteralStage1SrcCodegenRawInc009);
			auto *store = builder_->CreateStore(stored, slot);
			store->setAlignment(llvm::Align(8));
			return {};
		}
		auto *stored = value.value;
		if (name == mehCppLiteralStage1SrcCodegenRawInc031 || name == "rawStoreVolatile8") stored = builder_->CreateTrunc(value.value, i8, mehCppLiteralStage1SrcCodegenRawInc036);
		else if (name == "rawStore16" || name == "rawStoreVolatile16") stored = builder_->CreateTrunc(value.value, llvm::Type::getInt16Ty(*context_), mehCppLiteralStage1SrcCodegenRawInc036);
		else if (name == mehCppLiteralStage1SrcCodegenRawInc032 || name == "rawStoreVolatile32") stored = builder_->CreateTrunc(value.value, i32, mehCppLiteralStage1SrcCodegenRawInc036);
		auto *store = builder_->CreateStore(stored, slot);
		store->setAlignment(llvm::Align(8));
		if (name.rfind("rawStoreVolatile", 0) == 0) store->setVolatile(true);
		return {};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc056) {
		if (count != 1) { report(mehCppLiteralStage1SrcCodegenRawInc057); return {}; }
		auto address = generateExpression(*call.arguments[0]);
		if (!address.value) return {};
		auto *base = builder_->CreateIntToPtr(address.value, ptr, mehCppLiteralStage1SrcCodegenRawInc009);
		auto *loaded = builder_->CreateLoad(i32, base, mehCppLiteralStage1SrcCodegenRawInc058);
		loaded->setAtomic(llvm::AtomicOrdering::Monotonic);
		loaded->setAlignment(llvm::Align(4));
		return {{builder_->CreateZExt(loaded, i64, mehCppLiteralStage1SrcCodegenRawInc059), parseType(mehCppLiteralStage1SrcCodegenRawInc021)}};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc060) {
		if (count != 0) { report(mehCppLiteralStage1SrcCodegenRawInc061); return {}; }
		std::string instruction;
		const auto arch = triple().getArch();
		if (arch == llvm::Triple::aarch64 || arch == llvm::Triple::aarch64_be || arch == llvm::Triple::aarch64_32) {
			instruction = mehCppLiteralStage1SrcCodegenRawInc062;
		} else if (arch == llvm::Triple::x86_64) {
			instruction = mehCppLiteralStage1SrcCodegenRawInc063;
		}
		auto *functionType = llvm::FunctionType::get(llvm::Type::getVoidTy(*context_), {}, false);
		auto *inlineAsm = llvm::InlineAsm::get(functionType, instruction, "~{memory}", true);
		builder_->CreateCall(inlineAsm, {});
		return {};
	}
	if (name == "rawDmb" || name == "rawDsb" || name == "rawIsb") {
		if (count != 0) { report(name + "() accepts no arguments"); return {}; }
		const char *instruction = "dmb sy";
		if (name == "rawDsb") instruction = "dsb sy";
		if (name == "rawIsb") instruction = "isb";
		auto *functionType = llvm::FunctionType::get(llvm::Type::getVoidTy(*context_), {}, false);
		auto *inlineAsm = llvm::InlineAsm::get(functionType, instruction, "~{memory}", true);
		builder_->CreateCall(inlineAsm, {});
		return {};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc064) {
		if (count != 1) { report(mehCppLiteralStage1SrcCodegenRawInc065); return {}; }
		auto address = generateExpression(*call.arguments[0]);
		if (!address.value) return {};
		auto *base = builder_->CreateIntToPtr(address.value, ptr, mehCppLiteralStage1SrcCodegenRawInc009);
		auto *loaded = builder_->CreateLoad(i64, base, mehCppLiteralStage1SrcCodegenRawInc058);
		loaded->setAtomic(llvm::AtomicOrdering::Monotonic);
		loaded->setAlignment(llvm::Align(8));
		return {{loaded, parseType(mehCppLiteralStage1SrcCodegenRawInc021)}};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc037) {
		if (count != 2) { report(mehCppLiteralStage1SrcCodegenRawInc038); return {}; }
		auto address = generateExpression(*call.arguments[0]);
		auto delta = generateExpression(*call.arguments[1]);
		if (!address.value || !delta.value) return {};
		auto *base = builder_->CreateIntToPtr(address.value, ptr, mehCppLiteralStage1SrcCodegenRawInc009);
		auto *narrow = builder_->CreateTrunc(delta.value, i32, mehCppLiteralStage1SrcCodegenRawInc039);
		auto *old = builder_->CreateAtomicRMW(llvm::AtomicRMWInst::Add, base, narrow, llvm::Align(4), llvm::AtomicOrdering::AcquireRelease, llvm::SyncScope::System);
		old->setName(mehCppLiteralStage1SrcCodegenRawInc040);
		auto *fresh = builder_->CreateAdd(old, narrow, mehCppLiteralStage1SrcCodegenRawInc041);
		return {{builder_->CreateSExt(fresh, i64, mehCppLiteralStage1SrcCodegenRawInc042), parseType(mehCppLiteralStage1SrcCodegenRawInc021)}};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc043) {
		if (count != 2) { report(mehCppLiteralStage1SrcCodegenRawInc044); return {}; }
		auto address = generateExpression(*call.arguments[0]);
		auto delta = generateExpression(*call.arguments[1]);
		if (!address.value || !delta.value) return {};
		auto *base = builder_->CreateIntToPtr(address.value, ptr, mehCppLiteralStage1SrcCodegenRawInc009);
		auto *old = builder_->CreateAtomicRMW(llvm::AtomicRMWInst::Add, base, delta.value, llvm::Align(8), llvm::AtomicOrdering::AcquireRelease, llvm::SyncScope::System);
		old->setName(mehCppLiteralStage1SrcCodegenRawInc040);
		auto *fresh = builder_->CreateAdd(old, delta.value, mehCppLiteralStage1SrcCodegenRawInc041);
		return {{fresh, parseType(mehCppLiteralStage1SrcCodegenRawInc021)}};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc045) {
		if (count != 3) { report(mehCppLiteralStage1SrcCodegenRawInc046); return {}; }
		auto address = generateExpression(*call.arguments[0]);
		auto expected = generateExpression(*call.arguments[1]);
		auto replacement = generateExpression(*call.arguments[2]);
		if (!address.value || !expected.value || !replacement.value) return {};
		auto *base = builder_->CreateIntToPtr(address.value, ptr, mehCppLiteralStage1SrcCodegenRawInc009);
		auto *expected32 = builder_->CreateTrunc(expected.value, i32, mehCppLiteralStage1SrcCodegenRawInc047);
		auto *replacement32 = builder_->CreateTrunc(replacement.value, i32, mehCppLiteralStage1SrcCodegenRawInc048);
		auto *pair = builder_->CreateAtomicCmpXchg(base, expected32, replacement32, llvm::Align(4), llvm::AtomicOrdering::AcquireRelease, llvm::AtomicOrdering::Acquire, llvm::SyncScope::System);
		pair->setName(mehCppLiteralStage1SrcCodegenRawInc049);
		auto *old = builder_->CreateExtractValue(pair, {0}, mehCppLiteralStage1SrcCodegenRawInc050);
		return {{builder_->CreateSExt(old, i64, mehCppLiteralStage1SrcCodegenRawInc051), parseType(mehCppLiteralStage1SrcCodegenRawInc021)}};
	}
	if (name == mehCppLiteralStage1SrcCodegenRawInc052) {
		if (count != 2) { report(mehCppLiteralStage1SrcCodegenRawInc053); return {}; }
		auto fn = generateExpression(*call.arguments[0]);
		auto arg = generateExpression(*call.arguments[1]);
		if (!fn.value || !arg.value) return {};
		auto *fnPtr = builder_->CreateIntToPtr(fn.value, ptr, mehCppLiteralStage1SrcCodegenRawInc054);
		auto *argPtr = builder_->CreateIntToPtr(arg.value, ptr, mehCppLiteralStage1SrcCodegenRawInc055);
		auto *fnType = llvm::FunctionType::get(llvm::Type::getVoidTy(*context_), {ptr}, false);
		builder_->CreateCall(fnType, fnPtr, {argPtr});
		return {};
	}
	return {};
}
