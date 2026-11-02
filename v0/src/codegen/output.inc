namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc001[] = "main";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc002[] = "top-level statements are not allowed when 'fn main' is defined";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc003[] = "internal error: missing entry for 'fn main'";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc004[] = "entry";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc005[] = "mehfn.runtimeSetArgs";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc021[] = "mehfn.runtimeSetEnvironment";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc006[] = "entry.ptr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc007[] = "mehfn.runtimeStartup";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc008[] = "frame-pointer";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc009[] = "all";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc010[] = "code generation failed verification: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc011[] = "could not write LLVM IR: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc012[] = "generic";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc013[] = "";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc014[] = "could not create LLVM target machine";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc015[] = "could not write object file: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc016[] = "target cannot emit object files";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc017[] = "meh.runtime.main.wrapper";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc019[] = "mehfn.coroRuntimeMain";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc020[] = "wrapper.ptr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc022[] = "target-features";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc023[] = "+reserve-x28,+crc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenOutputInc024[] = "mehfn.runtimeShutdown";
}

bool CodeGenerator::generate(const Program &program) {
	ensureDebugInfo();
	setNativeDataLayout();
	addBuiltinDeclarations();
	importedModules_.clear();
	for (const auto &import : program.importedModules) importedModules_.insert(import.name);
	declareFunctions(program);
	prepareInterfaceMetadata();
	// Consts fold after structs are registered so struct-typed consts can
	// build their LLVM type; their globals are in place before any function
	// body (generated below) references them.
	emitModuleConsts(program);
	emitModuleGlobals(program);
	for (const auto &function : program.functions) {
		if (function.isExtern || !function.typeParams.empty()) continue;
		const auto primaryModule = program.moduleName.empty() ? std::string(mehCppLiteralStage1SrcCodegenOutputInc001) : program.moduleName;
		bool primaryDuplicate = false;
		for (const auto &candidate : program.functions) {
			if (!candidate.typeParams.empty() && candidate.name == function.name) continue;
			if (candidate.name == function.name && candidate.module == primaryModule) primaryDuplicate = true;
		}
		if (primaryDuplicate && function.module != primaryModule) continue;
		generateFunction(function);
	}
	for (const auto &declaration : program.structs) {
		for (const auto &method : declaration.methods) generateFunction(method);
	}
	if (!libraryMode_) {
		llvm::Function *entry = module_->getFunction(entryFunctionName());
		bool userMain = false;
		for (const auto &function : program.functions) {
			if (function.name == mehCppLiteralStage1SrcCodegenOutputInc001) { userMain = true; break; }
		}
		if (userMain) {
			if (!program.topLevel.empty()) {
				report(mehCppLiteralStage1SrcCodegenOutputInc002);
				return false;
			}
			if (entry == nullptr) {
				report(mehCppLiteralStage1SrcCodegenOutputInc003);
				return false;
			}
		} else {
			// The program runs as the main coroutine, so the top-level statements
			// become the entry function that the scheduler starts.
			entry = llvm::Function::Create(llvm::FunctionType::get(llvm::Type::getVoidTy(*context_), false), llvm::Function::ExternalLinkage, entryFunctionName(), *module_);
			auto *savedFunction = currentFunction_;
			currentFunction_ = entry;
			auto *body = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenOutputInc004, entry);
			entryBlock_ = body;
			builder_->SetInsertPoint(body);
			resetVariables();
			functionDefers_.clear();
			iterationDefers_.clear();
			scopedCoroutine_ = false;
			burstCoroutine_ = false;
			for (const auto &statement : program.topLevel) {
				if (statement != nullptr && containsCoroutine(*statement)) {
					scopedCoroutine_ = true;
					break;
				}
			}
			if (scopedCoroutine_) builder_->CreateCall(module_->getFunction("mehfn.coroScopePush"));
			generateStatements(program.topLevel);
			if (!isTerminated()) {
				emitDeferred(functionDefers_);
				if (isTerminated()) { currentFunction_ = savedFunction; hoistAllocas(*entry); return false; }
				if (scopedCoroutine_) builder_->CreateCall(module_->getFunction("mehfn.coroScopePopAll"));
				releaseLocals();
				if (!isTerminated()) builder_->CreateRetVoid();
			}
			currentFunction_ = savedFunction;
			hoistAllocas(*entry);
		}
		llvm::FunctionType *mainType = llvm::FunctionType::get(llvm::Type::getInt32Ty(*context_), {llvm::Type::getInt32Ty(*context_), llvm::PointerType::getUnqual(*context_), llvm::PointerType::getUnqual(*context_)}, false);
		currentFunction_ = llvm::Function::Create(mainType, llvm::Function::ExternalLinkage, mehCppLiteralStage1SrcCodegenOutputInc001, *module_);
		resetVariables();
		functionDefers_.clear();
		iterationDefers_.clear();
		entryBlock_ = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenOutputInc004, currentFunction_);
		builder_->SetInsertPoint(entryBlock_);
		builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenOutputInc005), {builder_->CreateZExt(currentFunction_->getArg(0), llvm::Type::getInt64Ty(*context_)), currentFunction_->getArg(1)});
		builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenOutputInc021), {currentFunction_->getArg(2)});
		auto *wrapperType = llvm::FunctionType::get(llvm::Type::getVoidTy(*context_), {llvm::PointerType::get(*context_, 0)}, false);
		auto *wrapper = llvm::Function::Create(wrapperType, llvm::Function::ExternalLinkage, mehCppLiteralStage1SrcCodegenOutputInc017, *module_);
		auto *wrapperBlock = llvm::BasicBlock::Create(*context_, mehCppLiteralStage1SrcCodegenOutputInc004, wrapper);
		llvm::IRBuilder<> wrapperBuilder(wrapperBlock);
		wrapperBuilder.CreateCall(entry, {});
		wrapperBuilder.CreateRetVoid();
		builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenOutputInc007), {});
		emitEmbedded(program);
		auto *entryPtr = builder_->CreatePtrToInt(entry, llvm::Type::getInt64Ty(*context_), mehCppLiteralStage1SrcCodegenOutputInc006);
		auto *wrapperPtr = builder_->CreatePtrToInt(wrapper, llvm::Type::getInt64Ty(*context_), mehCppLiteralStage1SrcCodegenOutputInc020);
		builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenOutputInc019), {entryPtr, wrapperPtr});
		builder_->CreateCall(module_->getFunction(mehCppLiteralStage1SrcCodegenOutputInc024), {});
		builder_->CreateRet(llvm::ConstantInt::get(llvm::Type::getInt32Ty(*context_), 0));
		hoistAllocas(*currentFunction_);
	}
	if (diagnostics_.hasErrors()) return false;
	// Generated functions keep their frame pointer so the runtime's abort
	// backtrace can walk the stack by the saved return-address chain.
	const auto arch = triple().getArch();
	const char *reserveFeature = nullptr;
	if (arch == llvm::Triple::aarch64 || arch == llvm::Triple::aarch64_be || arch == llvm::Triple::aarch64_32) reserveFeature = mehCppLiteralStage1SrcCodegenOutputInc023;
	else if (arch == llvm::Triple::x86_64 && !triple().isOSLinux()) reserveFeature = "+reserve-r15";
	for (auto &function : *module_) {
		if (!function.isDeclaration()) {
			function.addFnAttr(mehCppLiteralStage1SrcCodegenOutputInc008, mehCppLiteralStage1SrcCodegenOutputInc009);
			if (reserveFeature != nullptr) function.addFnAttr(mehCppLiteralStage1SrcCodegenOutputInc022, reserveFeature);
		}
	}
	std::string verification;
	llvm::raw_string_ostream stream(verification);
	if (llvm::verifyModule(*module_, &stream)) {
		report(mehCppLiteralStage1SrcCodegenOutputInc010 + stream.str());
		return false;
	}
	return true;
}

void CodeGenerator::emitEmbedded(const Program &program) {
	if (program.embeddedAssets.empty() || libraryMode_) return;
	const auto crc32 = [](const std::vector<unsigned char> &bytes) {
		std::uint32_t crc = 0xFFFFFFFFU;
		for (const auto byte : bytes) {
			crc ^= byte;
			for (int bit = 0; bit < 8; ++bit) crc = (crc >> 1) ^ (0xEDB88320U & (0U - (crc & 1U)));
		}
		return static_cast<std::uint64_t>(crc ^ 0xFFFFFFFFU);
	};
	const auto gzipCompress = [](const std::vector<unsigned char> &plain) {
		if (plain.size() > std::numeric_limits<uInt>::max()) return std::vector<unsigned char>{};
		z_stream stream{};
		if (deflateInit2(&stream, Z_DEFAULT_COMPRESSION, Z_DEFLATED, 15 + 16, 8, Z_DEFAULT_STRATEGY) != Z_OK) return std::vector<unsigned char>{};
		const auto bound = deflateBound(&stream, static_cast<uLong>(plain.size()));
		std::vector<unsigned char> out(bound);
		stream.next_in = const_cast<Bytef *>(reinterpret_cast<const Bytef *>(plain.data()));
		stream.avail_in = static_cast<uInt>(plain.size());
		stream.next_out = reinterpret_cast<Bytef *>(out.data());
		stream.avail_out = static_cast<uInt>(out.size());
		const auto status = deflate(&stream, Z_FINISH);
		const auto outputSize = stream.total_out;
		deflateEnd(&stream);
		if (status != Z_STREAM_END) return std::vector<unsigned char>{};
		out.resize(outputSize);
		return out;
	};
	auto *registerFunction = module_->getFunction(mehCppLiteralStage1SrcCodegenDeclarationsInc099);
	if (!registerFunction) {
		report("embedded filesystem registration ABI is not available");
		return;
	}
	for (std::size_t index = 0; index < program.embeddedAssets.size(); ++index) {
		const auto &asset = program.embeddedAssets[index];
		std::ifstream input(asset.path, std::ios::binary);
		if (!input) { report("could not read embedded asset '" + asset.path.string() + "'"); continue; }
		const std::vector<unsigned char> plain((std::istreambuf_iterator<char>(input)), std::istreambuf_iterator<char>());
		const auto data = asset.codec == 1 ? gzipCompress(plain) : plain;
		if (asset.codec == 1 && data.empty()) { report("could not gzip embedded asset '" + asset.path.string() + "'"); continue; }
		const std::string pathName = ".meh.embed.path." + std::to_string(index);
		const std::string dataName = ".meh.embed.data." + std::to_string(index);
		auto *i8 = llvm::Type::getInt8Ty(*context_);
		auto *pathType = llvm::ArrayType::get(i8, asset.virtualPath.size() + 1);
		std::vector<llvm::Constant *> pathValues;
		for (const auto byte : asset.virtualPath) pathValues.push_back(llvm::ConstantInt::get(i8, static_cast<unsigned char>(byte)));
		pathValues.push_back(llvm::ConstantInt::get(i8, 0));
		auto *pathGlobal = new llvm::GlobalVariable(*module_, pathType, true, llvm::GlobalValue::PrivateLinkage, llvm::ConstantArray::get(pathType, pathValues), pathName);
		auto *dataType = llvm::ArrayType::get(i8, std::max<std::size_t>(1, data.size()));
		std::vector<llvm::Constant *> dataValues;
		for (const auto byte : data) dataValues.push_back(llvm::ConstantInt::get(i8, byte));
		if (data.empty()) dataValues.push_back(llvm::ConstantInt::get(i8, 0));
		auto *dataGlobal = new llvm::GlobalVariable(*module_, dataType, true, llvm::GlobalValue::PrivateLinkage, llvm::ConstantArray::get(dataType, dataValues), dataName);
		auto *pathPtr = builder_->CreateInBoundsGEP(pathType, pathGlobal, {llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0), llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0)});
		auto *dataPtr = builder_->CreateInBoundsGEP(dataType, dataGlobal, {llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0), llvm::ConstantInt::get(llvm::Type::getInt64Ty(*context_), 0)});
		auto *i64 = llvm::Type::getInt64Ty(*context_);
		builder_->CreateCall(registerFunction, {builder_->CreatePtrToInt(pathPtr, i64), llvm::ConstantInt::get(i64, asset.virtualPath.size()), builder_->CreatePtrToInt(dataPtr, i64), llvm::ConstantInt::get(i64, data.size()), llvm::ConstantInt::get(i64, plain.size()), llvm::ConstantInt::get(i64, asset.codec), llvm::ConstantInt::get(i64, crc32(plain))});
	}
}

bool CodeGenerator::emitIR(const std::string &path) {
	applyOptimisationAttributes();
	finalizeDebugInfo();
	std::error_code error;
	llvm::raw_fd_ostream output(path, error, llvm::sys::fs::OF_Text);
	if (error) { report(mehCppLiteralStage1SrcCodegenOutputInc011 + error.message()); return false; }
	module_->print(output, nullptr);
	return true;
}

bool CodeGenerator::emitObject(const std::string &path) {
	applyOptimisationAttributes();
	initializeTargets();
	std::string errorMessage;
	const llvm::Triple triple = this->triple();
	const auto *target = llvm::TargetRegistry::lookupTarget(triple, errorMessage);
	if (!target) { report(errorMessage); return false; }
	llvm::TargetOptions options;
	options.FunctionSections = true;
	options.DataSections = true;
	std::unique_ptr<llvm::TargetMachine> machine(target->createTargetMachine(triple, mehCppLiteralStage1SrcCodegenOutputInc012, mehCppLiteralStage1SrcCodegenOutputInc013, options, llvm::Reloc::PIC_));
	if (!machine) { report(mehCppLiteralStage1SrcCodegenOutputInc014); return false; }
	module_->setDataLayout(machine->createDataLayout());
	module_->setTargetTriple(triple);
	llvm::LoopAnalysisManager loopAnalysis;
	llvm::FunctionAnalysisManager functionAnalysis;
	llvm::CGSCCAnalysisManager cgsccAnalysis;
	llvm::ModuleAnalysisManager moduleAnalysis;
	llvm::PassBuilder passBuilder(machine.get());
	passBuilder.registerModuleAnalyses(moduleAnalysis);
	passBuilder.registerCGSCCAnalyses(cgsccAnalysis);
	passBuilder.registerFunctionAnalyses(functionAnalysis);
	passBuilder.registerLoopAnalyses(loopAnalysis);
	passBuilder.crossRegisterProxies(loopAnalysis, functionAnalysis, cgsccAnalysis, moduleAnalysis);
	llvm::ModulePassManager modulePasses;
	if (optLevel_ == llvm::OptimizationLevel::O0) modulePasses.addPass(passBuilder.buildO0DefaultPipeline(optLevel_));
	else modulePasses.addPass(passBuilder.buildPerModuleDefaultPipeline(optLevel_));
	if (libraryMode_) modulePasses.addPass(llvm::GlobalDCEPass());
	modulePasses.run(*module_, moduleAnalysis);
	finalizeDebugInfo();
	std::error_code error;
	llvm::raw_fd_ostream output(path, error, llvm::sys::fs::OF_None);
	if (error) { report(mehCppLiteralStage1SrcCodegenOutputInc015 + error.message()); return false; }
	llvm::legacy::PassManager passes;
	if (machine->addPassesToEmitFile(passes, output, nullptr, llvm::CodeGenFileType::ObjectFile)) { report(mehCppLiteralStage1SrcCodegenOutputInc016); return false; }
	passes.run(*module_);
	return true;
}
