namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenStackInc001[] = "stack.body";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenStackInc002[] = "stack.grow";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenStackInc003[] = "meh_stack_limit";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenStackInc004[] = "meh_morestack";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenStackInc005[] = "x28";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenStackInc006[] = "r15";
}

// LLVM stack-frame checks and fixed alloca placement.

// Allocas placed in loop bodies are treated as dynamic stack allocations by LLVM and leak a stack
// slot on every iteration, so move all fixed-size allocas to the entry block where they become
// frame slots allocated once in the prologue.
static void hoistAllocas(llvm::Function &function) {
	auto insertPoint = function.getEntryBlock().getFirstInsertionPt();
	for (auto &block : function) {
		if (&block == &function.getEntryBlock()) continue;
		for (auto &instruction : llvm::make_early_inc_range(block)) {
			if (auto *alloca = llvm::dyn_cast<llvm::AllocaInst>(&instruction)) {
				if (llvm::isa<llvm::ConstantInt>(alloca->getArraySize())) alloca->moveBefore(insertPoint);
			}
		}
	}
}

// Total fixed-size alloca bytes a function allocates on its stack frame.
static uint64_t sumAllocaBytes(llvm::Function &function) {
	const auto &layout = function.getParent()->getDataLayout();
	uint64_t total = 0;
	for (auto &block : function) {
		for (auto &instruction : block) {
			auto *alloca = llvm::dyn_cast<llvm::AllocaInst>(&instruction);
			if (alloca == nullptr) continue;
			auto *size = llvm::dyn_cast<llvm::ConstantInt>(alloca->getArraySize());
			if (size == nullptr) continue;
			if (!alloca->getAllocatedType()->isSized()) continue;
			total += size->getZExtValue() * layout.getTypeAllocSize(alloca->getAllocatedType());
		}
	}
	return total;
}

// Inserts a stack-limit check at the function entry: when the stack pointer is
// within `reserve` bytes of the current coroutine's limit, call meh_morestack so
// the stack is grown before the body runs. The reserve covers the frame's
// allocas plus a generous margin for register spills and runtime calls. The
// allocas stay in the entry block so LLVM still allocates them statically.
void CodeGenerator::insertStackCheck(llvm::Function &function) {
	auto *entry = &function.getEntryBlock();
	auto it = entry->begin();
	while (it != entry->end() && llvm::isa<llvm::AllocaInst>(it)) ++it;
	auto *body = entry->splitBasicBlock(it, mehCppLiteralStage1SrcCodegenStackInc001);
	auto *grow = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenStackInc002, &function);
	entry->getTerminator()->eraseFromParent();
	llvm::IRBuilder<> b(entry);
	llvm::Type *i64 = llvm::Type::getInt64Ty(*context_);
	llvm::Type *i8p = llvm::PointerType::getUnqual(*context_);
	const uint64_t reserve = sumAllocaBytes(function) + 768;
	llvm::Value *stackPointer;
	// llvm.sponentry reads the stack pointer without forcing a frame pointer,
	// but the x86 backend of LLVM 22 crashes lowering it, so other targets use
	// frameaddress(0), which forces the frame pointer and reads it instead.
	if (triple().getArch() == llvm::Triple::aarch64) {
		auto *sponentry = llvm::Intrinsic::getOrInsertDeclaration(&*module_, llvm::Intrinsic::sponentry, i8p, {});
		stackPointer = b.CreateCall(sponentry);
	} else {
		auto *frameaddress = llvm::Intrinsic::getOrInsertDeclaration(&*module_, llvm::Intrinsic::frameaddress, i8p, {llvm::Type::getInt32Ty(*context_)});
		stackPointer = b.CreateCall(frameaddress, {llvm::ConstantInt::get(llvm::Type::getInt32Ty(*context_), 0)});
	}
	auto *sp = b.CreatePtrToInt(stackPointer, i64);
	llvm::Value *limit;
	const auto arch = triple().getArch();
	const char *registerName = nullptr;
	if (arch == llvm::Triple::aarch64 || arch == llvm::Triple::aarch64_be || arch == llvm::Triple::aarch64_32) registerName = mehCppLiteralStage1SrcCodegenStackInc005;
	else if (arch == llvm::Triple::x86_64) registerName = mehCppLiteralStage1SrcCodegenStackInc006;
	if (registerName != nullptr && !(arch == llvm::Triple::x86_64 && triple().isOSLinux())) {
		auto *readRegister = llvm::Intrinsic::getOrInsertDeclaration(&*module_, llvm::Intrinsic::read_register, {i64});
		auto *registerMetadata = llvm::MDNode::get(*context_, llvm::MDString::get(*context_, registerName));
		limit = b.CreateCall(readRegister, {llvm::MetadataAsValue::get(*context_, registerMetadata)});
	} else {
		limit = b.CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenStackInc003));
	}
	auto *room = b.CreateSub(sp, limit);
	auto *need = b.CreateICmpSLT(room, llvm::ConstantInt::get(i64, reserve));
	b.CreateCondBr(need, grow, body);
	b.SetInsertPoint(grow);
	b.CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenStackInc004), {llvm::ConstantInt::get(i64, reserve)});
	b.CreateBr(body);
}
