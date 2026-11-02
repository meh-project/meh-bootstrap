namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc001[] = "rawAlloc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc002[] = "rawFree";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc003[] = "rawAddr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc004[] = "rawWrap";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc005[] = "rawCtz64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc006[] = "rawLoad8";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc007[] = "rawLoad32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc008[] = "rawLoad64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc009[] = "rawLoadU64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc010[] = "rawLoadPtr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc011[] = "rawStore8";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc012[] = "rawStore32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc013[] = "rawStore64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc014[] = "rawStorePtr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc015[] = "rawAtomicAdd32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc016[] = "rawAtomicAdd64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc017[] = "rawAtomicCAS32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc018[] = "rawCallFn";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc019[] = "rawAtomicLoad32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc020[] = "rawCpuRelax";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc021[] = "rawAtomicLoad64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc022[] = "rawCRC32Byte";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenIntrinsicsInc023[] = "rawCRC32Word";
}

// Intrinsic names and target initialisation used by the LLVM backend.

static bool isRawPrimitive(const std::string &name) {
	const auto lane = [&] { const auto width = name.ends_with("8") || name.ends_with("16") || name.ends_with("32") || name.ends_with("64"); return width && (name.rfind("rawByteSwap", 0) == 0 || name.rfind("rawClz", 0) == 0 || name.rfind("rawCtz", 0) == 0 || name.rfind("rawPopCount", 0) == 0 || name.rfind("rawAdd", 0) == 0 || name.rfind("rawSub", 0) == 0 || name.rfind("rawMul", 0) == 0 || name.rfind("rawDiv", 0) == 0 || name.rfind("rawRem", 0) == 0 || name.rfind("rawShl", 0) == 0 || name.rfind("rawShr", 0) == 0 || name.rfind("rawMin", 0) == 0 || name.rfind("rawMax", 0) == 0); };
	return name == mehCppLiteralStage1SrcCodegenIntrinsicsInc001 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc002 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc003 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc004 || name == "rawLoad" || name == "rawStore" || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc005 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc006 || name == "rawLoad16" || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc007 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc008 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc009 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc010 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc011 || name == "rawStore16" || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc012 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc013 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc014 || name == "rawLoadVolatile8" || name == "rawLoadVolatile16" || name == "rawLoadVolatile32" || name == "rawLoadVolatile64" || name == "rawStoreVolatile8" || name == "rawStoreVolatile16" || name == "rawStoreVolatile32" || name == "rawStoreVolatile64" || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc015 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc016 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc017 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc018 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc019 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc020 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc021 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc022 || name == mehCppLiteralStage1SrcCodegenIntrinsicsInc023 || name == "rawDmb" || name == "rawDsb" || name == "rawIsb" || lane();
}

namespace {

// Initialises every LLVM backend in the shared library so any advertised -T
// target can emit objects (X86, AArch64 and WebAssembly are the host paths;
// the rest serve cross-builds against an installed sysroot).
void initializeTargets() {
	llvm::InitializeAllTargetInfos();
	llvm::InitializeAllTargets();
	llvm::InitializeAllTargetMCs();
	llvm::InitializeAllAsmParsers();
	llvm::InitializeAllAsmPrinters();
}

// Tier 1 syscall intrinsics: name, runtime symbol, Meh-level result type
// names, and the argument indices holding string/list values that must be
// released when they are freshly owned temporaries.
struct Spec {
	const char *name;
	const char *runtime;
	std::vector<std::string> results;
	std::vector<unsigned> release;
};
#include "intrinsics_generated.inc"
const Spec *findSyscallSpec(const std::string &name) {
	for (const auto &spec : kSyscallSpecs) {
		if (spec.name == name) return &spec;
	}
	return nullptr;
}

} // namespace
