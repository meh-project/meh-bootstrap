#include "frontend/namespaces.h"
namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp427[] = "BUILD ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp428[] = ": ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp429[] = "analysing";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp430[] = "generating LLVM object";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp431[] = "emitting native object";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp432[] = "preparing runtime";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp434[] = "compiling runtime";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp435[] = "linking";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp436[] = "starting";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp438[] = "error: could not construct the linker command\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp439[] = "standard library version";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp440[] = " (";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp441[] = ")";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp442[] = "error: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp443[] = "error: use a compatible installed module manifest or an explicitly selected Git checkout\n";
}

namespace {

[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp001[] = "meh ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp002[] = " - the Meh language compiler\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp003[] = "\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp004[] = "Usage:\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp005[] = "  meh <command> [<file.meh> | <project dir>] [options]\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp006[] = "Commands:\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp007[] = "  check      Type-check a file or project, reporting unused\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp008[] = "             declarations, and print a summary without emitting code\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp009[] = "  dump-ast   Print a canonical tree dump of a single file's parsed\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp010[] = "             syntax, with @inc left unresolved. The format matches\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp011[] = "             the syntax module's own dump, so the two can be diffed\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp012[] = "  emit-ir    Emit LLVM IR for a source file\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp013[] = "  build      Compile and link a native executable, or archive a\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp014[] = "             .lib for a project with no entry point\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp015[] = "  clean [dir] Run the mehkfile clean action for a project.\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp016[] = "             Without a mehkfile the command does nothing.\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp017[] = "  tool       Manage downloadable components (plugins): `tool list`,\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp018[] = "             `tool install <id|target>`, `tool remove <id>` and\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp019[] = "             `tool status`. A toolchain plugin supplies the sysroot\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp020[] = "             a cross `build -T <target>` needs, so no OS package\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp021[] = "             manager is required for the bundled targets\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp022[] = "  doctor     Check the toolchain: the stdlib, the embedded runtime\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp023[] = "             and the ambient compiler. With -T and --sysroot/--linker\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp024[] = "             it builds a probe program to verify a target link path\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp025[] = "  -v, --version   Print the compiler version and exit\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp425[] = "  install    Build and install the self-hosted compiler and tools\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp426[] = "install";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp026[] = "Arguments:\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp027[] = "  <file.meh>    A single Meh source file.\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp028[] = "  <project dir> A directory with a mehkfile. Without an\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp029[] = "                argument the project in the current directory is used.\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp030[] = "Options:\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp031[] = "  -o <path>     Write the output to <path> instead of the default\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp032[] = "  -F, --force   Overwrite an existing output file\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp033[] = "  --asan        Link the program against AddressSanitizer\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp034[] = "  --ubsan       Check signed integer arithmetic: signed +,-,* overflow\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp035[] = "                aborts with a labelled message instead of wrapping\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp036[] = "  -O0 -O1 -O2 -O3 -Os\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp037[] = "                Select the optimisation level (default -O2)\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp038[] = "  -g            Emit DWARF debug information with debug optimisation\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp039[] = "  --profile-symbols\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp040[] = "                Emit DWARF symbols while retaining normal optimisation\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp041[] = "  -g0           Do not emit debug information (default)\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp042[] = "  -T <target>   Build for an OS/arch target, e.g. darwin/aarch64,\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp043[] = "                macos/arm64, linux/x86_64, freebsd/amd64; synonyms\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp044[] = "                for the OS and architecture may be mixed, or a raw\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp045[] = "                triple such as aarch64-unknown-linux-gnu given\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp046[] = "  --sysroot <path>\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp047[] = "                Use <path> as the target system root when cross-\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp048[] = "                compiling (headers, libraries and crt objects)\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp049[] = "  --linker <ld> Use <ld> as the linker for cross-builds\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp050[] = "  --static      Link a static executable (e.g. musl cross builds).\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp051[] = "                For a non-Apple target without --sysroot this looks\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp052[] = "                up an installed musl toolchain so the result is a\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp053[] = "                self-contained portable binary\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp054[] = "Projects:\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp055[] = "  A directory with a mehkfile is a project. The mehkfile declares\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp056[] = "  its targets, dependencies and actions, and is executed by the\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp057[] = "  compiler. Directories without a mehkfile are not projects.\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp058[] = "Examples:\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp059[] = "  meh check hello.meh\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp060[] = "  meh build examples/basics/hello.meh\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp061[] = "  meh build myproject --force\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp066[] = "meh";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp067[] = "compiler";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp068[] = "cli.meh";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp069[] = "mehkfile";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp070[] = ".o";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp071[] = "runtime";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp072[] = ".cpp";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp073[] = ".build";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp074[] = "mehbuild";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp075[] = "build";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp076[] = "";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp077[] = "error: could not write the runtime source\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp078[] = " ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp079[] = " -o ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp080[] = " -lpthread ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp081[] = "error: linking a @build block failed\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp082[] = "error: a @build block exited with code ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp083[] = "framework:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp084[] = " -framework ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp085[] = "lib:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp086[] = " -l";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp087[] = "ssl";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp088[] = "crypto";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp089[] = "/opt/homebrew/opt/openssl@3";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp090[] = "/opt/homebrew/opt/openssl";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp091[] = "/usr/local/opt/openssl@3";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp092[] = "/usr/local/opt/openssl";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp093[] = "include/openssl/ssl.h";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp094[] = " -I";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp095[] = "/include";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp096[] = " -L";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp097[] = "/lib";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp098[] = "int8";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp099[] = "int8_t";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp100[] = "int16";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp101[] = "int16_t";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp102[] = "int32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp103[] = "rune";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp104[] = "int32_t";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp105[] = "int64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp106[] = "int";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp107[] = "int64_t";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp108[] = "uint8";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp109[] = "byte";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp110[] = "uint8_t";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp111[] = "uint16";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp112[] = "uint16_t";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp113[] = "uint32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp114[] = "uint32_t";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp115[] = "uint64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp116[] = "uint";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp117[] = "uintptr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp118[] = "uint64_t";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp119[] = "float32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp120[] = "float";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp121[] = "float64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp122[] = "double";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp123[] = "bool";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp124[] = "string";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp125[] = "error";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp126[] = "meh_str *";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp127[] = "list:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp128[] = "meh_list *";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp129[] = "chan:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp130[] = "meh_chan *";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp131[] = "map:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp132[] = "meh_map *";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp133[] = "set:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp134[] = "mutex";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp135[] = "waitgroup";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp136[] = "void *";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp137[] = "iface:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp138[] = "fn:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp139[] = "meh_interface";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp140[] = "char *";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp141[] = "typedef struct {\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp142[] = "\t";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp143[] = ";\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp144[] = "} ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp145[] = "PATH";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp146[] = "-linux-musl";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp147[] = "-linux-musleabihf";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp148[] = "-gcc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp149[] = "-ld";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp150[] = "-unknown-";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp151[] = "-";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp152[] = "no cross toolchain for '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp153[] = "' (expected ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp154[] = "-gcc/-ld on PATH, or install one with `meh tool install`); pass --sysroot/--linker to override";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp155[] = "wasm32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp156[] = "wasm-ld";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp157[] = "ld.lld";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp158[] = "/opt/homebrew/opt";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp159[] = "lld";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp160[] = "bin";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp161[] = "include";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp162[] = "c++";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp163[] = " -nostdinc++ -isystem ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp164[] = "backward";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp165[] = " -isystem ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp166[] = "file";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp167[] = "statically linked";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp168[] = "strip";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp169[] = "-strip";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp170[] = "/opt/homebrew/opt/llvm/bin/llvm-strip";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp171[] = "/usr/local/opt/llvm/bin/llvm-strip";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp172[] = "gstrip";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp173[] = "main";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp174[] = "library";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp175[] = ".lib";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp176[] = "check";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp177[] = "check: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp178[] = " ok (";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp179[] = "type";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp180[] = "types";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp181[] = ", ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp182[] = "function";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp183[] = "functions";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp184[] = "module";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp185[] = "modules";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp186[] = ")";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp187[] = " with ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp188[] = " warning";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp189[] = "s";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp190[] = "emit-ir";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp191[] = ".ll";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp192[] = "error: output file '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp193[] = "' already exists; use -F or choose another output\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp194[] = "' already exists; use --force or choose another output with -o\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp195[] = "error: could not reserve a temporary object path\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp196[] = ".";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp197[] = ".archive-";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp198[] = "error: could not reserve a temporary archive path\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp199[] = "ar";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp200[] = "rcs";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp201[] = "error: archiving the library failed\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp202[] = "error: publishing the library failed: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp203[] = "bridge";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp204[] = "meh_bridge.h";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp205[] = "meh_bridge.cpp";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp206[] = "typedef struct { ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp207[] = "; ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp208[] = " f";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp209[] = "; } meh_ret_";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp210[] = "void ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp211[] = "(";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp212[] = "meh_ret_";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp213[] = " *out);\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp214[] = "sysroot";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp215[] = "triples";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp216[] = "linker";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp217[] = "error: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp218[] = " --target=";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp219[] = " -stdlib=libstdc++";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp220[] = " --sysroot=";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp221[] = " --gcc-toolchain=";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp222[] = " -fuse-ld=";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp223[] = " -static";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp224[] = "-Wl,--gc-sections";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp225[] = "meh_syscall6";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp226[] = "error: raw syscall primitive is unavailable for target '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp227[] = "/";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp228[] = "'\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp229[] = "cc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp230[] = "clang";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp231[] = "g++";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp232[] = "gcc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp233[] = ".c";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp315[] = ".m";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp316[] = ".mm";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp317[] = " -x objective-c -c -O2 ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp318a[] = " -x objective-c++ ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp318b[] = " -x none ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp318c[] = " -lobjc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp318d[] = "error: Objective-C and Objective-C++ sources require a macOS compiler host\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp234[] = "mehcc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp235[] = " -x c -c -O2 ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp236[] = "error: compiling '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp237[] = "' failed\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp238[] = ".cc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp239[] = ".cxx";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp240[] = "#include <cstdint>\n#include <cstddef>\n#include <meh_bridge.h>\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp241[] = "#include \"";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp242[] = "\"\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp243[] = " -fsanitize=address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp244[] = " -fsanitize=undefined";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp245[] = " -DMEH_TLS";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp246[] = "-std=c++26 -O0";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp247[] = " -g";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp248[] = "error: reading runtime dependencies failed\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp249[] = "runtime-";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp250[] = " -iquote ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp251[] = " -c ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp252[] = "error: compiling the runtime failed: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp253[] = "error: caching the runtime object failed: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp254[] = ".link";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp255[] = "error: could not reserve a temporary output path\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp256[] = "mehasm";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp257[] = "error: could not reserve an assembly object path\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp258[] = "error: compiling assembly asset '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp259[] = " -lpthread";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp260[] = ".dSYM";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp261[] = "dsymutil";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp262[] = "-o";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp263[] = "error: generating the debug symbols bundle failed\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp264[] = "error: linking failed: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp265[] = "error: --static build did not produce a statically linked binary (is the target's static libc installed?)\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp266[] = "error: stripping the binary failed\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp267[] = "error: publishing the linked output failed: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp268[] = "error: publishing the debug symbols failed: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp269[] = "Contents";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp270[] = "Resources";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp271[] = "DWARF";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp272[] = "project";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp273[] = ": error: could not read source file\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp274[] = "mehk";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp275[] = "error: could not reserve a temporary mehkfile executable\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp276[] = "mehk-out";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp277[] = "mehk-err";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp278[] = "error: could not reserve temporary mehkfile output paths\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp279[] = "MEHK_ACTION";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp280[] = "MEHK_DIR";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp281[] = "MEHK_COMPILER";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp282[] = "MEHK_STAGE1";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp283[] = "1";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp284[] = "name";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp285[] = "path";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp286[] = "..";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp287[] = "../";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp288[] = "MEHK_STATUS ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp289[] = "binaries";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp290[] = "libraries";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp291[] = "error: mehkfile target path escapes project: '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp292[] = "deps";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp293[] = "error: mehkfile dependency has no path\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp294[] = "error: mehkfile dependency path escapes project: '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp295[] = "error: no mehkfile found in '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp296[] = "graph";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp297[] = "error: mehkfile did not emit a valid build graph";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp298[] = ": ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp299[] = "script";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp300[] = "clean";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp301[] = "CXX";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp302[] = "MEH_LLVM_PREFIX";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp303[] = "clang++";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp304[] = "/opt/homebrew/opt/llvm/bin/clang++";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp305[] = "/usr/local/opt/llvm/bin/clang++";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp306[] = "/usr/lib";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp307[] = "llvm-";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp308[] = "  ok:   ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp309[] = "  fail: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp310[] = " (";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp311[] = "meh doctor\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp312[] = "standard library";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp313[] = "--stdlib or an install layout needed";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp314[] = "standard library not found";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp318[] = "standard library API";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp319[] = "embedded runtime";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp320[] = " bytes";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp321[] = "ambient compiler";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp322[] = "toolchain plugin for '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp323[] = "'";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp324[] = "@";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp325[] = "install with `meh tool install ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp326[] = "`";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp327[] = "  note: target '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp328[] = "' is not runnable on this host; pass --sysroot and --linker to verify its link path\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp329[] = "target '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp330[] = "' sysroot";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp331[] = "no such directory '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp332[] = "doctor";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp333[] = "' link";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp334[] = "could not create a probe directory";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp335[] = "bootstrap.meh";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp336[] = "bootstrap";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp337[] = "println(\"meh doctor ok\")\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp338[] = "the probe program did not link";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp339[] = "/dev/null";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp340[] = "' probe";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp341[] = "linked and ran";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp342[] = "linked";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp343[] = "' static";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp344[] = "linked statically";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp345[] = "not statically linked";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp346[] = "toolchain";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp347[] = "arch";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp348[] = "no bundled toolchain plugin serves '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp349[] = "'; use `meh tool list`";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp350[] = "Usage: meh tool <list|install|remove|status> [plugin|target]\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp351[] = "  list             Show the plugin catalog and what is installed\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp352[] = "  install <id|target>  Download and install a plugin, e.g. `meh tool install\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp353[] = "                       toolchain.riscv64-linux-musl` or `meh tool install riscv64`\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp354[] = "  remove <id>      Delete an installed plugin\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp355[] = "  status [id]      Report whether a plugin (or all) is installed and healthy\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp356[] = "list";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp357[] = "meh plugins (";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp358[] = " known, root: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp359[] = ")\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp360[] = "installed";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp361[] = "available";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp362[] = "bundled";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp363[] = "  ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp364[] = "  [";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp365[] = "]";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp366[] = "any";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp367[] = "  host: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp368[] = "  (empty catalog)\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp369[] = "install";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp370[] = "--url";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp371[] = "--sha256";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp372[] = "plugin '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp373[] = "' is already installed\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp374[] = "fetching '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp375[] = "' (";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp376[] = ") from ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp377[] = "...\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp378[] = "installed ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp379[] = " to ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp380[] = "remove";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp381[] = "removed ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp382[] = "status";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp383[] = ": not installed\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp384[] = "ok";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp385[] = "incomplete";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp386[] = " (binaries do not run on this host)";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp387[] = " at ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp388[] = "error: no such plugin '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp389[] = "--version";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp390[] = "-v";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp392[] = "--help";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp393[] = "-h";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp394[] = "dump-ast";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp395[] = "tool";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp396[] = "-F";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp397[] = "--force";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp398[] = "--asan";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp399[] = "--ubsan";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp400[] = "-T";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp401[] = "error: invalid target: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp402[] = "--sysroot";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp403[] = "--linker";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp404[] = "--static";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp405[] = "-O";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp406[] = "-O0";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp407[] = "-O1";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp408[] = "-O2";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp409[] = "-O3";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp410[] = "-Os";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp411[] = "-g";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp412[] = "--profile-symbols";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp413[] = "-g0";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp417[] = "error: could not find the Meh standard library; pass --stdlib <path> or install it in the compiler's ../stdlib, /usr/local/lib, or the current directory\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp418[] = "error: incompatible Meh standard library at '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcMainCpp423[] = "error: dump-ast takes a single .meh file, not a directory\n";
}

#include "astclone.h"
#include "astdump.h"
#include "cache.h"
#include "bridge.h"
#include "codegen.h"
#include "diagnostics.h"
#include "http.h"
#include "json.h"
#include "layout.h"
#include "lexer.h"
#include "meh_runtime_embed.h"
#include "meh_version.h"
#include "parser.h"
#include "plugin.h"
#include "process.h"
#include "project.h"
#include "sema.h"
#include "shellquote.h"
#include "target.h"
#include "tempfile.h"
#include "toolchain.h"
#include "cli/usage.h"
#include "version.h"

#include <fstream>
#include <cstdlib>
#include <cstdint>
#include <cstring>
#include <chrono>
#include <ctime>
#include <filesystem>
#include <iostream>
#include <optional>
#include <random>
#include <sstream>
#include <stdexcept>
#include <string>
#include <unordered_set>
#include <sys/wait.h>

namespace {

using meh::findOnPath;
using meh::findHostLld;
using meh::findMuslToolchain;

// The ambient compiler used to link generated programs: the CXX override, the
// LLVM installation, validated as Clang.
// Defined below; declared here so build and @build blocks can share it.
std::string findLinkCompiler();

using meh::usage;

struct BuildOptions {
	std::string command;
	std::string outputPath;
	bool force = false;
	bool asan = false;
	bool ubsan = false;
	bool optExplicit = false;
	meh::OptLevel optLevel = meh::OptLevel::O2;
	bool debug = false;
	bool profileSymbols = false;
	std::string sysroot;
	std::string linker;
	std::string macosVersion;
	bool staticLink = false;
	std::optional<meh::TargetSpec> targetSpec;
	std::filesystem::path stdlibDir;
	std::filesystem::path stdlibPath;
	std::filesystem::path compilerPath;
	int64_t fixedWorkers = 0;
};

bool readFile(const std::string &path, std::string &contents) {
	std::ifstream input(path, std::ios::binary);
	if (!input) return false;
	std::ostringstream stream;
	stream << input.rdbuf();
	contents = stream.str();
	return true;
}

// Runtime sources are compiled per-binary, so they are sectioned and optimised
// for size; unreferenced functions are removed at link time and the symbol
// table stripped, keeping release binaries small.
#if defined(__APPLE__)
static const char *const kLinkGarbageCollect = "-Wl,-dead_strip";
static const char *const kLinkTrim = "-Wl,-no_function_starts";
#else
static const char *const kLinkGarbageCollect = "-Wl,--gc-sections";
static const char *const kLinkTrim = "";
#endif
// Frame pointers are kept so the runtime's abort backtrace can walk the stack
// by its saved return-address chain; the generated functions carry the
// frame-pointer attribute (see codegen).
static const char *const kRuntimeCompileFlags = "-std=c++26 -Os -ffunction-sections -fdata-sections -fno-asynchronous-unwind-tables -fno-omit-frame-pointer";

static constexpr char kBridgeHeaderPrefix[] =
	"#ifndef MEH_BRIDGE_H\n#define MEH_BRIDGE_H\n\n"
	"#include <stdint.h>\n#include <stddef.h>\n#include <stdbool.h>\n\n"
	"typedef struct { int32_t refcount; char *data; size_t capacity; size_t length; } meh_str;\n"
	"typedef struct { int32_t refcount; int64_t length; int64_t capacity; int64_t *items; } meh_list;\n"
	"typedef struct meh_chan meh_chan;\n"
	"typedef struct meh_map meh_map;\n"
	"typedef struct { void *data; void *itab; } meh_interface;\n\n";
static constexpr char kBridgeHeaderExternPrefix[] = "#ifdef __cplusplus\nextern \"C\" {\n#endif\n";
static constexpr char kBridgeHeaderRuntimePrototypes[] =
	"void *meh_alloc(int64_t size);\n"
	"void *meh_alloc_bytes(int64_t size);\n"
	"void meh_retain(void *obj);\n"
	"void meh_release(void *obj, void (*dealloc)(void *));\n"
	"meh_list *meh_list_new(int64_t count, int64_t *items);\n"
	"meh_str *meh_str_new(const char *data, size_t len);\n"
	"meh_chan *meh_chan_new(int64_t element_size, int64_t capacity);\n"
	"void *meh_map_new(int64_t key_size, int64_t value_size, int32_t string_keys, void (*release_key)(void *), void (*release_value)(void *));\n"
	"void meh_map_set(void *mp, const void *key, const void *value);\n"
	"int32_t meh_map_get(void *mp, const void *key, void *dest);\n"
	"void meh_map_delete(void *mp, const void *key);\n"
	"int64_t meh_map_len(void *mp);\n"
	"int32_t meh_map_iter(void *mp, int64_t *cursor, void *key, void *value);\n"
	"void meh_map_retain(void *mp);\n"
	"void meh_map_release(void *mp);\n";
static constexpr char kBridgeHeaderSuffix[] = "#ifdef __cplusplus\n}\n#endif\n\n#endif\n";

int printDiagnostics(const meh::Diagnostics &diagnostics) {
	for (const auto &error : diagnostics.errors()) std::cerr << error << '\n';
	return diagnostics.hasErrors() ? 1 : 0;
}

void reportBootstrapPhase(const std::string &source, const char *phase) {
	std::cerr << mehCppLiteralStage1SrcMainCpp427 << source << mehCppLiteralStage1SrcMainCpp428 << phase << '\n';
}

// The build path still assembles a printable command for diagnostics. Parse
// that command back into argv before executing it so linker paths and source
// paths never pass through a second shell. shellQuote() only emits POSIX
// single-quoted words, but accepting the ordinary unquoted and double-quoted
// forms keeps this helper useful for the fixed compiler/linker flags as well.
bool splitShellWords(const std::string &command, std::vector<std::string> &arguments) {
	arguments.clear();
	std::string word;
	bool inWord = false;
	char quote = 0;
	for (std::size_t index = 0; index < command.size(); ++index) {
		const char character = command[index];
		if (quote == '\'') {
			if (character == '\'') quote = 0;
			else word += character;
			inWord = true;
			continue;
		}
		if (quote == '"') {
			if (character == '"') quote = 0;
			else if (character == '\\' && index + 1 < command.size()) word += command[++index];
			else word += character;
			inWord = true;
			continue;
		}
		if (character == '\'' || character == '"') {
			quote = character;
			inWord = true;
		} else if (character == '\\' && index + 1 < command.size()) {
			word += command[++index];
			inWord = true;
		} else if (character == ' ' || character == '\t' || character == '\n') {
			if (inWord) {
				arguments.push_back(std::move(word));
				word.clear();
				inWord = false;
			}
		} else {
			word += character;
			inWord = true;
		}
	}
	if (quote != 0) return false;
	if (inWord) arguments.push_back(std::move(word));
	return !arguments.empty();
}

std::string defaultOutput(const std::string &sourcePath) {
	const auto stem = std::filesystem::path(sourcePath).stem().string();
	return stem.empty() ? mehCppLiteralStage1SrcMainCpp066 : stem;
}

// Preserve the validated LLD path. WASM uses -fuse-ld's absolute-path form;
// COFF requires the resolved directory and invocation name separately.
std::string linkerDriverFlags(const std::string &linker) {
	const auto path = std::filesystem::path(linker);
	const auto name = path.filename().string();
	if (name.rfind("lld-link", 0) == 0) return " -B" + shellQuote(path.parent_path().string()) + " -fuse-ld=" + shellQuote(name);
	if (name.rfind("wasm-ld", 0) == 0) return " -fuse-ld=" + shellQuote(linker);
	return " --ld-path=" + shellQuote(linker);
}

bool isCompilerBootstrapProject(const std::string &sourcePath) {
	std::error_code error;
	const auto path = std::filesystem::weakly_canonical(sourcePath, error);
	if (error || !std::filesystem::is_directory(path)) return false;
	return std::filesystem::is_directory(path / mehCppLiteralStage1SrcMainCpp067)
		&& std::filesystem::is_regular_file(path / mehCppLiteralStage1SrcMainCpp068)
		&& std::filesystem::is_regular_file(path / mehCppLiteralStage1SrcMainCpp069);
}

#if !defined(__APPLE__)
// The compiler's mehkfile is an unusually large build controller.  It still
// needs the transitional runtime while stage1 executes it, but its link must
// follow the same LLD-only policy as the final compiler image.  Otherwise a
// Linux bootstrap can silently hand this controller to GNU ld.bfd and appear
// to hang before it ever starts compiling stage 2.
bool isCompilerBuildController(const std::filesystem::path &path) {
	std::error_code error;
	return std::filesystem::is_regular_file(path / "mehkfile", error)
		&& std::filesystem::is_regular_file(path / "cli.meh", error)
		&& std::filesystem::is_regular_file(path / "build_core.meh", error)
		&& std::filesystem::is_directory(path / "compiler", error);
}

bool isCompilerBootstrapLink(const meh::Project *project, const std::string &primaryPath) {
	if (project != nullptr && isCompilerBootstrapProject(project->directory)) return true;
	std::error_code error;
	const auto path = std::filesystem::weakly_canonical(primaryPath, error);
	if (error) return false;
	if (std::filesystem::is_directory(path, error)) {
		return isCompilerBootstrapProject(path.string()) || isCompilerBuildController(path);
	}
	return isCompilerBootstrapProject(path.parent_path().string())
		|| (path.filename() == "mehkfile" && isCompilerBuildController(path.parent_path()));
}
#endif

bool isCompilerBootstrapBuild(const meh::Project *project, const std::string &primaryPath) {
	// A mehkfile action is sometimes compiled before the surrounding project
	// has been attached to the build request.  In that case the project-based
	// test is necessarily inconclusive, but the source path still identifies
	// the compiler project.  Keep both checks so this decision cannot silently
	// pull the transitional C++ runtime into stage 2.
	if (project != nullptr && isCompilerBootstrapProject(project->directory)) return true;
	std::error_code error;
	const auto path = std::filesystem::weakly_canonical(primaryPath, error);
	if (error) return false;
	if (std::filesystem::is_directory(path, error)) return isCompilerBootstrapProject(path.string());
	return isCompilerBootstrapProject(path.parent_path().string());
}

bool reserveTemporaryObject(const std::string &stem, std::filesystem::path &path) {
	std::error_code error;
	return reserveTempFile(std::filesystem::temp_directory_path(error), stem, mehCppLiteralStage1SrcMainCpp070, 0644, path) && !error;
}

// The C++ runtime is compiled per-binary by the ambient toolchain. Its source
// is embedded in the compiler so an installation only carries the binary and
// the stdlib, with no copy that can drift out of sync. The source is written
// to a temporary file for the link step.
bool reserveTemporaryRuntime(std::filesystem::path &path) {
	std::error_code error;
	if (!reserveTempFile(std::filesystem::temp_directory_path(error), mehCppLiteralStage1SrcMainCpp071, mehCppLiteralStage1SrcMainCpp072, 0644, path)) return false;
	std::ofstream out(path, std::ios::binary);
	if (!out) return false;
	for (std::size_t part = 0; part < meh::kRuntimePartCount; ++part) out << meh::kRuntimeParts[part];
	out.close();
	return true;
}

bool runBuildBlocks(meh::Program &program, const std::string &sourcePath, const std::string &programVersion) {
	if (program.buildBlocks.empty()) return true;
	const std::string compiler = findLinkCompiler();
	std::error_code error;
	const auto directory = std::filesystem::temp_directory_path(error);
	if (error) return false;
	for (std::size_t index = 0; index < program.buildBlocks.size(); ++index) {
		meh::Program buildProgram;
		buildProgram.topLevel = std::move(program.buildBlocks[index]);
		meh::Diagnostics buildDiagnostics;
		meh::CodeGenerator buildGenerator(sourcePath + mehCppLiteralStage1SrcMainCpp073, buildDiagnostics);
		buildGenerator.setProgramVersion(programVersion);
		if (!buildGenerator.generate(buildProgram)) {
			for (const auto &message : buildDiagnostics.errors()) std::cerr << message << '\n';
			return false;
		}
		std::filesystem::path objectPath;
		if (!reserveTemporaryObject(mehCppLiteralStage1SrcMainCpp074, objectPath)) return false;
		std::filesystem::path buildExePath;
		if (!reserveTempFile(directory, mehCppLiteralStage1SrcMainCpp075, mehCppLiteralStage1SrcMainCpp076, 0755, buildExePath)) return false;
		std::filesystem::path runtime;
		if (!reserveTemporaryRuntime(runtime)) {
			std::cerr << mehCppLiteralStage1SrcMainCpp077;
			return false;
		}
		const auto removeFiles = [&]() {
			std::error_code removeError;
			std::filesystem::remove(objectPath, removeError);
			std::filesystem::remove(buildExePath, removeError);
			std::filesystem::remove(runtime, removeError);
		};
		if (!buildGenerator.emitObject(objectPath.string())) {
			removeFiles();
			return false;
		}
		const std::string buildLinkerFlags = linkerDriverFlags(findHostLld(compiler, ""));
		const std::string linkCommand = shellQuote(compiler) + mehCppLiteralStage1SrcMainCpp078 + kRuntimeCompileFlags + mehCppLiteralStage1SrcMainCpp078 + shellQuote(objectPath.string()) + mehCppLiteralStage1SrcMainCpp078 + shellQuote(runtime.string()) + mehCppLiteralStage1SrcMainCpp079 + shellQuote(buildExePath.string()) + buildLinkerFlags + mehCppLiteralStage1SrcMainCpp080 + kLinkGarbageCollect + mehCppLiteralStage1SrcMainCpp078 + kLinkTrim;
		std::vector<std::string> linkArguments;
		if (!splitShellWords(linkCommand, linkArguments)) {
			removeFiles();
			std::cerr << mehCppLiteralStage1SrcMainCpp081;
			return false;
		}
		const int linkResult = meh::runProcess(linkArguments);
		if (linkResult != 0) {
			removeFiles();
			std::cerr << "error: compiler build-block link failed";
			if (linkResult > 0) std::cerr << " (exit " << linkResult << ')';
			std::cerr << '\n';
			return false;
		}
		const int runResult = std::system(shellQuote(buildExePath.string()).c_str());
		removeFiles();
		if (runResult != 0) {
			std::cerr << mehCppLiteralStage1SrcMainCpp082 << runResult << '\n';
			return false;
		}
	}
	return true;
}

// Every .meh file the artifact is built from: the project's own files plus
// everything pulled in by @inc. Hashing them all means any content change
// anywhere downstream invalidates the artifact.
// Collects the libraries requested by @link directives whose OS matches the
// target: -framework flags for the `framework` marker, -l flags for bare
// names. Duplicates are emitted once.
std::string buildLinkFlags(const meh::Program &program, const std::string &targetOs) {
	if (targetOs.empty()) return mehCppLiteralStage1SrcMainCpp076;
	std::string flags;
	std::unordered_set<std::string> seen;
	for (const auto &link : program.links) {
		if (meh::canonicalOs(link.os) != targetOs) continue;
		for (const auto &name : link.frameworks) {
			if (!seen.insert(mehCppLiteralStage1SrcMainCpp083 + name).second) continue;
			flags += mehCppLiteralStage1SrcMainCpp084 + shellQuote(name);
		}
		for (const auto &name : link.libs) {
			if (!seen.insert(mehCppLiteralStage1SrcMainCpp085 + name).second) continue;
			flags += mehCppLiteralStage1SrcMainCpp086 + shellQuote(name);
		}
	}
	return flags;
}

// Whether the program links a TLS library through @link (ssl/crypto). This both
// adds the link libraries and compiles the runtime's TLS section into the
// binary (-DMEH_TLS).
bool programUsesTls(const meh::Program &program) {
	for (const auto &link : program.links) {
		for (const auto &lib : link.libs) {
			if (lib == mehCppLiteralStage1SrcMainCpp087 || lib == mehCppLiteralStage1SrcMainCpp088) return true;
		}
	}
	return false;
}

// Homebrew installs OpenSSL keg-only, so its headers and library are not on the
// default search path. Returns -I/-L flags for a detected prefix on Apple, or
// an empty string where the system OpenSSL is linkable without extra flags.
std::string opensslPrefixFlags() {
#if defined(__APPLE__)
	for (const auto &prefix : {mehCppLiteralStage1SrcMainCpp089, mehCppLiteralStage1SrcMainCpp090, mehCppLiteralStage1SrcMainCpp091, mehCppLiteralStage1SrcMainCpp092}) {
		if (std::filesystem::exists(std::filesystem::path(prefix) / mehCppLiteralStage1SrcMainCpp093)) {
			return mehCppLiteralStage1SrcMainCpp094 + shellQuote(std::string(prefix) + mehCppLiteralStage1SrcMainCpp095) + mehCppLiteralStage1SrcMainCpp096 + shellQuote(std::string(prefix) + mehCppLiteralStage1SrcMainCpp097);
		}
	}
#endif
	return mehCppLiteralStage1SrcMainCpp076;
}

using meh::bridgeFieldType;
using meh::bridgeStorageType;
using meh::bridgeStructTypedefs;

// The C++ standard-library include flags for a sysroot that bundles gcc's
// headers (musl-cross does): -nostdinc++ plus -isystem for the libstdc++ tree
// and its arch-specific subdirectory (named after the target) and backward
// headers. Adding every subdirectory would let e.g. tr1/ and bits/ shadow the
// C headers, so only the ones gcc searches are added. Empty when the sysroot
// has no C++ headers, in which case clang falls back to the host's own ones.
std::string sysrootCppIncludes(const std::string &sysroot) {
	const auto root = std::filesystem::path(sysroot) / mehCppLiteralStage1SrcMainCpp161 / mehCppLiteralStage1SrcMainCpp162;
	std::error_code error;
	if (!std::filesystem::is_directory(root, error)) return mehCppLiteralStage1SrcMainCpp076;
	std::string version;
	for (const auto &entry : std::filesystem::directory_iterator(root, error)) {
		if (!entry.is_directory()) continue;
		const std::string name = entry.path().filename().string();
		if (version.empty() || name > version) version = name;
	}
	if (version.empty()) return mehCppLiteralStage1SrcMainCpp076;
	const auto base = root / version;
	std::string flags = mehCppLiteralStage1SrcMainCpp163 + shellQuote(base.string());
	for (const auto &entry : std::filesystem::directory_iterator(base, error)) {
		if (!entry.is_directory()) continue;
		const std::string name = entry.path().filename().string();
		if (name == mehCppLiteralStage1SrcMainCpp164 || name.find('-') != std::string::npos) flags += mehCppLiteralStage1SrcMainCpp165 + shellQuote(entry.path().string());
	}
	return flags;
}

// True when running `file` on path reports the binary as statically linked.
// Returns false when `file` is unavailable or the binary has dynamic deps.
bool isStaticallyLinked(const std::string &path) {
	int exitStatus = -1;
	const std::string output = meh::runProcessCapture({mehCppLiteralStage1SrcMainCpp166, path}, exitStatus);
	if (exitStatus != 0) return false;
	return output.find(mehCppLiteralStage1SrcMainCpp167) != std::string::npos;
}

// LLVM strip understands every supported object format.
std::string findStripTool(const bool, const std::string &) {
	return meh::requireLlvmTool("llvm-strip");
}

// Derives the output path for a build command when -o is absent: the project
// binary or .lib for a project, the directory name for a directory, or the
// source stem for a single file.
std::string deriveOutputPath(const BuildOptions &options, const meh::Program &program, const std::string &primaryPath, const meh::Project *project, bool libraryMode) {
	std::string outputPath = options.outputPath;
	if (outputPath.empty()) {
		if (libraryMode) {
			std::string libraryName;
			if (project && !project->libraryName.empty()) libraryName = project->libraryName;
			else if (!program.moduleName.empty() && program.moduleName != mehCppLiteralStage1SrcMainCpp173) libraryName = program.moduleName;
			else libraryName = mehCppLiteralStage1SrcMainCpp174;
			outputPath = project ? (project->directory / (libraryName + mehCppLiteralStage1SrcMainCpp175)).string() : std::filesystem::path(libraryName + mehCppLiteralStage1SrcMainCpp175).string();
		} else if (project) {
			outputPath = (project->directory / meh::projectBinaryName(*project)).string();
		} else if (std::filesystem::is_directory(primaryPath)) {
			const auto directoryName = std::filesystem::weakly_canonical(primaryPath).filename().string();
			outputPath = directoryName.empty() ? mehCppLiteralStage1SrcMainCpp066 : directoryName;
		} else {
			outputPath = defaultOutput(primaryPath);
		}
	}
	return outputPath;
}

std::string libraryNameFromOutput(const std::string &outputPath) {
	std::string name = std::filesystem::path(outputPath).stem().string();
	if (name.rfind("lib", 0) == 0 && name.size() > 3) name.erase(0, 3);
	return name;
}

bool isUpperFirstLibraryFunction(const std::string &name) {
	return !name.empty() && name.front() >= 'A' && name.front() <= 'Z';
}

std::string libraryCName(const std::string &libraryName, const std::string &functionName) {
	std::string lowered = functionName;
	if (!lowered.empty() && lowered.front() >= 'A' && lowered.front() <= 'Z') lowered.front() = static_cast<char>(lowered.front() + ('a' - 'A'));
	std::string result = libraryName + "_" + lowered;
	for (char &character : result) {
		if (!((character >= 'A' && character <= 'Z') || (character >= 'a' && character <= 'z') || (character >= '0' && character <= '9') || character == '_')) character = '_';
	}
	if (!result.empty() && result.front() >= '0' && result.front() <= '9') result.insert(result.begin(), '_');
	return result;
}

std::string libraryHeader(const meh::Program &program, const std::string &libraryName) {
	const std::string guard = "MEH_" + libraryCName(libraryName, "LIBRARY") + "_H";
	std::string output = "#ifndef " + guard + "\n#define " + guard + "\n\n";
	output += "#include <stdint.h>\n#include <stddef.h>\n#include <stdbool.h>\n\n";
	output += "typedef struct { int32_t refcount; char *data; size_t capacity; size_t length; } meh_str;\n";
	output += "typedef struct { int32_t refcount; int64_t length; int64_t capacity; int64_t *items; } meh_list;\n";
	output += "typedef struct meh_chan meh_chan;\ntypedef struct meh_map meh_map;\n";
	output += "typedef struct { void *data; void *itab; } meh_interface;\n\n";
	output += meh::bridgeStructTypedefs(program);
	output += "\n#ifdef __cplusplus\nextern \"C\" {\n#endif\n";

	std::unordered_set<std::string> emitted;
	const std::string ownModule = program.moduleName.empty() ? "main" : program.moduleName;
	for (const auto &function : program.functions) {
		const bool sameModule = function.module == ownModule || (ownModule == "main" && function.module.empty());
		if (!sameModule || function.isExtern || !function.typeParams.empty() || function.name.empty() || function.module == "runtime" || !isUpperFirstLibraryFunction(function.name)) continue;
		const std::string cName = libraryCName(libraryName, function.name);
		std::string returnType = "void";
		if (function.returnTypes.size() == 1) returnType = meh::bridgeStorageType(program, function.returnTypes.front());
		else if (function.returnTypes.size() > 1) {
			returnType = cName + "_result";
			std::string fields = "typedef struct { ";
			bool valid = true;
			for (std::size_t index = 0; index < function.returnTypes.size(); ++index) {
				const auto fieldType = meh::bridgeStorageType(program, function.returnTypes[index]);
				if (fieldType.empty()) { valid = false; break; }
				if (index != 0) fields += "; ";
				fields += fieldType + " f" + std::to_string(index);
			}
			if (!valid) continue;
			output += fields + "; } " + returnType + ";\n";
		}
		if (!emitted.insert(function.name).second) continue;
		if (returnType.empty()) continue;
		std::string parameters;
		bool valid = true;
		for (std::size_t index = 0; index < function.parameters.size(); ++index) {
			const auto parameterType = meh::bridgeStorageType(program, function.parameters[index].type);
			if (parameterType.empty()) { valid = false; break; }
			if (index != 0) parameters += ", ";
			parameters += parameterType + " arg" + std::to_string(index);
		}
		if (!valid) continue;
		if (parameters.empty()) parameters = "void";
		output += "#ifdef __APPLE__\nextern " + returnType + " " + cName + "(" + parameters + ") __asm__(\"_" + libraryName + "." + function.name + "\");\n#else\nextern " + returnType + " " + cName + "(" + parameters + ") __asm__(\"" + libraryName + "." + function.name + "\");\n#endif\n";
		const std::string originalCName = libraryName + "_" + function.name;
		if (originalCName != cName) output += "#define " + originalCName + " " + cName + "\n";
	}
	output += "#ifdef __cplusplus\n}\n#endif\n\n#endif\n";
	return output;
}

bool writeLibraryHeader(const std::string &outputPath, const meh::Program &program) {
	const std::string libraryName = libraryNameFromOutput(outputPath);
	const auto path = std::filesystem::path(outputPath).parent_path() / (libraryName + ".h");
	const auto temporary = path.string() + ".tmp";
	std::ofstream file(temporary, std::ios::binary | std::ios::trunc);
	if (!file) return false;
	file << libraryHeader(program, libraryName);
	file.close();
	if (!file) {
		std::error_code error;
		std::filesystem::remove(temporary, error);
		return false;
	}
	std::error_code renameError;
	std::filesystem::rename(temporary, path, renameError);
	if (renameError) {
		std::error_code removeError;
		std::filesystem::remove(path, removeError);
		renameError.clear();
		std::filesystem::rename(temporary, path, renameError);
	}
	if (renameError) {
		std::error_code error;
		std::filesystem::remove(temporary, error);
		return false;
	}
	return true;
}

// Publish a completed link from a private system temporary workspace. A
// same-directory temporary is used only when the final rename crosses filesystems.
bool publishLinkedOutput(const std::filesystem::path &source, const std::filesystem::path &destination) {
	std::error_code renameError;
	std::filesystem::rename(source, destination, renameError);
	if (!renameError) return true;
	std::filesystem::path directory = destination.parent_path();
	if (directory.empty()) directory = ".";
	std::filesystem::path temporary;
	if (!reserveTempFile(directory, destination.filename().string() + ".publish", "", 0755, temporary)) return false;
	std::ifstream input(source, std::ios::binary);
	std::ofstream output(temporary, std::ios::binary | std::ios::trunc);
	if (!input || !output) {
		std::error_code error;
		std::filesystem::remove(temporary, error);
		return false;
	}
	output << input.rdbuf();
	output.close();
	if (!output) {
		std::error_code error;
		std::filesystem::remove(temporary, error);
		return false;
	}
	std::filesystem::rename(temporary, destination, renameError);
	if (renameError) {
		std::error_code error;
		std::filesystem::remove(temporary, error);
		return false;
	}
	return true;
}

struct TemporaryDirectory {
	std::filesystem::path path;
	~TemporaryDirectory() {
		if (!path.empty()) {
			std::error_code error;
			std::filesystem::remove_all(path, error);
		}
	}
};

// Shared tail of check/build: semantic analysis, code generation and the
// link step. project may be null for a single-file build; rootDir is the
// top-level directory @inc resolves from.
int finishBuild(const BuildOptions &options, meh::Program &program, const std::string &primaryPath, const meh::Project *project, const std::filesystem::path &rootDir, meh::Diagnostics &diagnostics) {
	if (options.command != "check" && options.command != "emit-ir") {
		const auto target = options.targetSpec ? options.targetSpec->triple : "";
		for (const auto name : {"opt", "llc", "llvm-ar", "llvm-nm"}) meh::requireLlvmTool(name, "", target);
		const char *cc = std::getenv("CC");
		meh::requireLlvmTool("clang", cc ? cc : "", target);
		findLinkCompiler();
		meh::requireLlvmTool(meh::llvmLinkerName(target), options.linker, target);
		if (!options.debug && !options.profileSymbols && !options.asan && !options.ubsan) meh::requireLlvmTool("llvm-strip", "", target);
		if ((options.debug || options.profileSymbols) && (options.targetSpec ? meh::targetIsApple(*options.targetSpec) : meh::hostOsName() == "darwin")) meh::requireLlvmTool("dsymutil", "", target);
	}
	const bool reportProgress = options.command == mehCppLiteralStage1SrcMainCpp075;
	if (reportProgress) reportBootstrapPhase(primaryPath, mehCppLiteralStage1SrcMainCpp429);
	meh::mergeExtensions(program, diagnostics);
	if (diagnostics.hasErrors()) return printDiagnostics(diagnostics);
	meh::resolveModuleCollisions(program);
	meh::SemanticAnalyzer semantic(diagnostics);
	semantic.setStdlibRoot(options.stdlibDir);
	semantic.setTarget(options.targetSpec ? options.targetSpec->triple : meh::hostOsName() + "/" + meh::hostArch());
	if (!semantic.analyse(program)) return printDiagnostics(diagnostics);

	const std::string programVersion = meh::gitVersion(std::filesystem::path(primaryPath).parent_path());
	bool hasEntry = !program.topLevel.empty();
	for (const auto &function : program.functions) {
		if (function.name == mehCppLiteralStage1SrcMainCpp173) { hasEntry = true; break; }
	}
	const bool libraryMode = !hasEntry;
	const std::string outputLibraryName = libraryMode ? libraryNameFromOutput(deriveOutputPath(options, program, primaryPath, project, libraryMode)) : std::string{};
	meh::OptLevel optLevel = options.optLevel;
	if (options.command == mehCppLiteralStage1SrcMainCpp075 && !options.optExplicit
		&& isCompilerBootstrapBuild(project, primaryPath)) {
		optLevel = meh::OptLevel::O2;
	}
	meh::CodeGenerator generator(primaryPath, diagnostics);
	generator.setProgramVersion(programVersion);
	generator.setLibrary(libraryMode);
	generator.setLibraryName(outputLibraryName);
	generator.setLibraryModule(program.moduleName);
	generator.setOptLevel(optLevel);
	generator.setDebug(options.debug || options.profileSymbols);
	generator.setUbsan(options.ubsan);
	generator.setFixedWorkers(options.fixedWorkers);
	if (options.targetSpec) generator.setTarget(options.targetSpec->triple);
	if (reportProgress) reportBootstrapPhase(primaryPath, mehCppLiteralStage1SrcMainCpp430);
	if (!generator.generate(program)) return printDiagnostics(diagnostics);
	if (options.command == mehCppLiteralStage1SrcMainCpp176) {
		for (const auto &warning : diagnostics.warnings()) std::cerr << warning << '\n';
		const auto plural = [](std::size_t count, const char *singular, const char *plural) {
			return std::to_string(count) + mehCppLiteralStage1SrcMainCpp078 + (count == 1 ? singular : plural);
		};
		const std::size_t types = program.structs.size() + program.enums.size() + program.interfaces.size();
		const std::size_t functions = program.functions.size();
		const std::size_t modules = program.importedModules.size();
		std::cout << mehCppLiteralStage1SrcMainCpp177 << (project ? project->directory.string() : primaryPath) << mehCppLiteralStage1SrcMainCpp178 << plural(types, mehCppLiteralStage1SrcMainCpp179, mehCppLiteralStage1SrcMainCpp180) << mehCppLiteralStage1SrcMainCpp181 << plural(functions, mehCppLiteralStage1SrcMainCpp182, mehCppLiteralStage1SrcMainCpp183) << mehCppLiteralStage1SrcMainCpp181 << plural(modules, mehCppLiteralStage1SrcMainCpp184, mehCppLiteralStage1SrcMainCpp185) << mehCppLiteralStage1SrcMainCpp186;
		if (diagnostics.hasWarnings()) std::cout << mehCppLiteralStage1SrcMainCpp187 << diagnostics.warnings().size() << mehCppLiteralStage1SrcMainCpp188 << (diagnostics.warnings().size() == 1 ? mehCppLiteralStage1SrcMainCpp076 : mehCppLiteralStage1SrcMainCpp189);
		std::cout << '\n';
		return 0;
	}
	if (options.command == mehCppLiteralStage1SrcMainCpp190) {
		std::string outputPath = options.outputPath;
		if (outputPath.empty()) outputPath = std::filesystem::path(primaryPath).stem().string() + mehCppLiteralStage1SrcMainCpp191;
		if (!options.force && std::filesystem::exists(outputPath)) {
			std::cerr << mehCppLiteralStage1SrcMainCpp192 << outputPath << mehCppLiteralStage1SrcMainCpp193;
			return 1;
		}
		if (!generator.emitIR(outputPath)) return printDiagnostics(diagnostics);
		return 0;
	}
	std::string outputPath = deriveOutputPath(options, program, primaryPath, project, libraryMode);

	// Project builds rebuild in place over a stale artifact; a single-file
	// build keeps the overwrite guard, so a foreign file named after the
	// source stem is not clobbered without --force.
	if (rootDir.empty() && !options.force && std::filesystem::exists(outputPath)) {
		std::cerr << mehCppLiteralStage1SrcMainCpp192 << outputPath << mehCppLiteralStage1SrcMainCpp194;
		return 1;
	}
	if (!runBuildBlocks(program, primaryPath, programVersion)) return 1;
	std::filesystem::path objectPath;
	const auto stem = std::filesystem::path(primaryPath).stem().string();
	if (!reserveTemporaryObject(stem.empty() ? mehCppLiteralStage1SrcMainCpp066 : stem, objectPath)) {
		std::cerr << mehCppLiteralStage1SrcMainCpp195;
		return 1;
	}
	const auto removeObject = [&objectPath]() {
		std::error_code error;
		std::filesystem::remove(objectPath, error);
	};
	if (reportProgress) reportBootstrapPhase(primaryPath, mehCppLiteralStage1SrcMainCpp431);
		if (!generator.emitObject(objectPath.string())) {
			removeObject();
			return printDiagnostics(diagnostics);
		}
		if (libraryMode) {
			std::filesystem::path archiveDirectory = std::filesystem::path(outputPath).parent_path();
			if (archiveDirectory.empty()) archiveDirectory = mehCppLiteralStage1SrcMainCpp196;
			// macOS `ar rcs` refuses to overwrite an existing file, so the
			// archive must be created by ar itself; pick a free temp name
			// without reserving it. Publishing is still atomic via rename.
			std::filesystem::path archivePath;
			{
				const auto stem = std::filesystem::path(outputPath).filename().string();
				const auto seed = std::chrono::steady_clock::now().time_since_epoch().count();
				std::error_code probeError;
				bool found = false;
				for (unsigned int attempt = 0; attempt < 100 && !found; ++attempt) {
					const auto candidate = archiveDirectory / (stem + mehCppLiteralStage1SrcMainCpp197 + std::to_string(seed) + mehCppLiteralStage1SrcMainCpp151 + std::to_string(attempt));
					if (!std::filesystem::exists(candidate, probeError) && !probeError) { archivePath = candidate; found = true; }
				}
				if (!found) {
					removeObject();
					std::cerr << mehCppLiteralStage1SrcMainCpp198;
					return 1;
				}
			}
			const auto archiveTool = meh::requireLlvmTool("llvm-ar");
			int archiveResult = -1;
			meh::runProcessCapture({archiveTool, "rcsD", archivePath.string(), objectPath.string()}, archiveResult);
			removeObject();
			if (archiveResult != 0) {
				std::filesystem::remove(archivePath);
				std::cerr << mehCppLiteralStage1SrcMainCpp201;
				return 1;
			}
			std::error_code publishError;
			std::filesystem::rename(archivePath, outputPath, publishError);
			if (publishError) {
				std::filesystem::remove(archivePath);
				std::cerr << mehCppLiteralStage1SrcMainCpp202 << publishError.message() << '\n';
				return 1;
			}
			if (!writeLibraryHeader(outputPath, program)) {
				std::cerr << "error: could not write library header for '" << outputPath << "'\n";
				return 1;
			}
			if (reportProgress) reportBootstrapPhase(outputPath, "archived");
			return 0;
		}
		const std::string compiler = findLinkCompiler();
		// The self-hosted compiler contains the complete Meh runtime prelude and
		// target assembly. Do not attach the transitional C++ runtime to that
		// binary: retaining it would make stage 2 depend on the seed runtime even
		// when every required symbol is already supplied by Meh or assembly.
		const bool compilerBootstrap = isCompilerBootstrapBuild(project, primaryPath);

#if !defined(__APPLE__)
		const bool compilerBootstrapLink = isCompilerBootstrapLink(project, primaryPath);
#else
		const bool compilerBootstrapLink = false;
#endif

		const bool useTransitionalRuntime = !compilerBootstrap;
		std::filesystem::path runtime;
		if (reportProgress) reportBootstrapPhase(primaryPath, mehCppLiteralStage1SrcMainCpp432);
		if (useTransitionalRuntime && !reserveTemporaryRuntime(runtime)) {
			std::cerr << mehCppLiteralStage1SrcMainCpp077;
			return 1;
		}
		const auto removeRuntime = [&runtime]() {
			std::error_code error;
			std::filesystem::remove(runtime, error);
		};
		const auto sourceDir = std::filesystem::absolute(std::filesystem::path(primaryPath)).parent_path();
		std::error_code scanError;
		bool nativeSourcePresent = false;
		bool objectiveCSource = false;
		for (const auto &implementation : program.nativeImplementations) {
			nativeSourcePresent = true;
			if (implementation.kind == "objc" || implementation.kind == "objcpp") objectiveCSource = true;
		}
		for (const auto &entry : std::filesystem::directory_iterator(sourceDir, scanError)) {
			if (scanError || !entry.is_regular_file()) continue;
			const auto extension = entry.path().extension().string();
			if (extension == ".c" || extension == ".cc" || extension == ".cpp" || extension == ".m" || extension == ".mm") nativeSourcePresent = true;
			if (extension == ".m" || extension == ".mm") objectiveCSource = true;
		}
		if (objectiveCSource && meh::hostOsName() != "darwin") {
			removeObject();
			removeRuntime();
			std::cerr << mehCppLiteralStage1SrcMainCpp318d;
			return 1;
		}

		// A shared header (in a per-process temp subdirectory) exposes the owned
		// value types and allocator to user C code; the bridge below includes it,
		// and the subdirectory is added to the include path of both compile steps.
		std::filesystem::path bridgeDir;
		std::filesystem::path bridgeHeaderPath;
		std::filesystem::path bridgePath;
		std::string bridgeArg;
		{
			if (reserveTempDir(mehCppLiteralStage1SrcMainCpp203, bridgeDir)) {
				bridgeHeaderPath = bridgeDir / mehCppLiteralStage1SrcMainCpp204;
				bridgePath = bridgeDir / mehCppLiteralStage1SrcMainCpp205;
			}
		}
		{
			// Multi-value extern results are returned by filling an out-struct
			// passed as the final argument, so the C side gets a typedef to
			// write into and a prototype to match instead of hand-matching the
			// ABI.
			std::string returnStructs;
			std::string externPrototypes;
			for (const auto &function : program.functions) {
				if (!function.isExtern || function.returnTypes.size() < 2) continue;
				std::string structBody = mehCppLiteralStage1SrcMainCpp206;
				bool first = true;
				bool valid = true;
				for (std::size_t index = 0; index < function.returnTypes.size(); ++index) {
					const std::string fieldType = bridgeFieldType(program, function.returnTypes[index]);
					if (fieldType.empty()) { valid = false; break; }
					if (!first) structBody += mehCppLiteralStage1SrcMainCpp207;
					first = false;
					structBody += fieldType + mehCppLiteralStage1SrcMainCpp208 + std::to_string(index);
				}
				if (!valid) continue;
				structBody += mehCppLiteralStage1SrcMainCpp209 + function.name + mehCppLiteralStage1SrcMainCpp143;
				returnStructs += structBody;
				std::string prototype = mehCppLiteralStage1SrcMainCpp210 + function.name + mehCppLiteralStage1SrcMainCpp211;
				bool firstParam = true;
				for (const auto &parameter : function.parameters) {
					const std::string paramType = bridgeFieldType(program, parameter.type);
					if (paramType.empty()) continue;
					if (!firstParam) prototype += mehCppLiteralStage1SrcMainCpp181;
					firstParam = false;
					prototype += paramType;
				}
				if (!firstParam) prototype += mehCppLiteralStage1SrcMainCpp181;
				prototype += mehCppLiteralStage1SrcMainCpp212 + function.name + mehCppLiteralStage1SrcMainCpp213;
				externPrototypes += prototype;
			}
			std::ofstream header(bridgeHeaderPath);
			header << kBridgeHeaderPrefix
				<< bridgeStructTypedefs(program) << mehCppLiteralStage1SrcMainCpp003
				<< returnStructs
				<< kBridgeHeaderExternPrefix << kBridgeHeaderRuntimePrototypes
				<< externPrototypes <<
				kBridgeHeaderSuffix;
			header.close();
		}
		const std::string bridgeInclude = mehCppLiteralStage1SrcMainCpp094 + shellQuote(bridgeDir.string()) + mehCppLiteralStage1SrcMainCpp094 + shellQuote(sourceDir.string());

		// Cross-compilation: --target= selects the architecture and ABI for both
		// the C++ toolchain and the compiler's own object emission; --sysroot and
		// --linker point at the target headers, libraries and linker. Non-Apple
		// sysroots ship libstdc++ rather than clang's default libc++, and the
		// Apple-specific linker and strip flags do not apply to them.
		// A fully-static, non-Apple build integrates its libc. When no sysroot
		// was given, look for an installed musl cross toolchain for the target
		// architecture so `--static` just works and yields a portable binary.
		const bool appleLink = options.targetSpec ? meh::targetIsApple(*options.targetSpec)
			: meh::hostOsName() == "darwin";
		std::string effectiveSysroot = options.sysroot;
		std::string effectiveLinker = options.linker;
		std::string effectiveTriple = options.targetSpec ? options.targetSpec->triple : mehCppLiteralStage1SrcMainCpp076;
		std::string effectiveGccToolchain;
		// Plugins supply target headers, CRT objects and libraries even when
		// their bundled executables cannot run on the host. LLVM tools remain
		// selected independently of the plugin.
		if (options.targetSpec && !appleLink && effectiveSysroot.empty()) {
			const auto plugin = meh::toolchainForTarget(options.targetSpec->triple, meh::targetArch(*options.targetSpec));
			if (plugin) {
				const std::string sysroot = meh::pluginProvides(*plugin, mehCppLiteralStage1SrcMainCpp214);
				effectiveSysroot = (std::filesystem::path(plugin->installPath) / sysroot).string();
				const std::string triples = meh::pluginProvides(*plugin, mehCppLiteralStage1SrcMainCpp215);
				if (!triples.empty()) effectiveTriple = triples.substr(0, triples.find(','));
				// The plugin root doubles as the gcc toolchain: clang locates the
				// cross CRT objects and libgcc under lib/gcc/<triple>/ there and
				// adds them to the link itself (no gcc driver is executed).
				effectiveGccToolchain = plugin->installPath;

			}
		}
		if (options.staticLink && !appleLink && effectiveSysroot.empty() && options.targetSpec) {
			std::string muslTriple;
			std::string error;
			if (!findMuslToolchain(meh::targetArch(*options.targetSpec), effectiveSysroot, effectiveLinker, muslTriple, error)) {
				removeObject();
				removeRuntime();
				if (!bridgeDir.empty()) { std::error_code errorCode; std::filesystem::remove_all(bridgeDir, errorCode); }
				std::cerr << mehCppLiteralStage1SrcMainCpp217 << error << '\n';
				return 1;
			}
			effectiveTriple = muslTriple;
		}
		// A cross link still needs a host-runnable lld when the toolchain
		// plugin's linker does not run on this host (or none was given): clang
		// is a cross driver but its default linker cannot emit the target's
		// object format.
		effectiveLinker = meh::requireLlvmTool(meh::llvmLinkerName(effectiveTriple), effectiveLinker, effectiveTriple);
		if (effectiveGccToolchain.empty() && !effectiveSysroot.empty()) {
			for (const auto &root : {std::filesystem::path(effectiveSysroot), std::filesystem::path(effectiveSysroot).parent_path()}) {
				if (std::filesystem::is_directory(root / "lib/gcc")) { effectiveGccToolchain = root.string(); break; }
			}
		}
		const std::string targetFlag = effectiveTriple.empty() ? mehCppLiteralStage1SrcMainCpp076 : mehCppLiteralStage1SrcMainCpp218 + shellQuote(effectiveTriple);
		const bool freebsdLink = options.targetSpec ? meh::targetOsName(effectiveTriple) == "freebsd" : meh::hostOsName() == "freebsd";
		const std::string stdlibFlag = appleLink || freebsdLink ? mehCppLiteralStage1SrcMainCpp076 : mehCppLiteralStage1SrcMainCpp219;
		const std::string sysrootFlag = effectiveSysroot.empty() ? mehCppLiteralStage1SrcMainCpp076 : mehCppLiteralStage1SrcMainCpp220 + shellQuote(effectiveSysroot);
		const std::string gccToolchainFlag = effectiveGccToolchain.empty() ? mehCppLiteralStage1SrcMainCpp076 : mehCppLiteralStage1SrcMainCpp221 + shellQuote(effectiveGccToolchain);
		const std::string linkerFlag = linkerDriverFlags(effectiveLinker);
		const std::string nativeLinkerFlag = appleLink ? "" : linkerFlag;
		// Apple has no static libc (no crt0.o), so a fully-static link is
		// impossible there; --static becomes semi-static: the meh runtime and
		// program objects are already linked in statically, and only the
		// system libraries (libSystem, libc++) stay dynamic.
		const std::string staticFlag = options.staticLink && !appleLink ? mehCppLiteralStage1SrcMainCpp223 : mehCppLiteralStage1SrcMainCpp076;
		// The Meh formatter uses floor for decimal and hexadecimal float output.
		// clang does not link libm implicitly on ELF targets.
		const std::string mathFlag = appleLink ? mehCppLiteralStage1SrcMainCpp076 : " -lm";
		// The generated compiler controller is intentionally disposable. Avoid
		// walking its enormous section graph, and keep LLD serial, so bootstrap
		// links remain bounded on small Linux machines.
		const std::string bootstrapLinkerFlag = compilerBootstrapLink && !nativeLinkerFlag.empty()
			? " -Wl,--threads=1" : mehCppLiteralStage1SrcMainCpp076;
		const std::string linkGcFlag = appleLink ? kLinkGarbageCollect
			: (!nativeLinkerFlag.empty() && !compilerBootstrapLink ? mehCppLiteralStage1SrcMainCpp224 : mehCppLiteralStage1SrcMainCpp076);
		const std::string linkTrimFlag = appleLink ? kLinkTrim : mehCppLiteralStage1SrcMainCpp076;
		for (const auto &function : program.functions) {
			if (function.isExtern && function.name == mehCppLiteralStage1SrcMainCpp225 && program.assembly.empty()) {
				removeObject();
				removeRuntime();
				if (!bridgeDir.empty()) { std::error_code error; std::filesystem::remove_all(bridgeDir, error); }
				std::cerr << mehCppLiteralStage1SrcMainCpp226 << (effectiveTriple.empty() ? meh::hostOsName() + mehCppLiteralStage1SrcMainCpp227 + meh::hostArch() : effectiveTriple) << mehCppLiteralStage1SrcMainCpp228;
				return 1;
			}
		}

		// Top-level C sources in the project (or source-file) directory are compiled
		// into the program so extern functions can be implemented in C. .c sources
		// are compiled as C for correct C linkage (they would otherwise be mangled
		// by the C++ step); .cpp/.cc sources are compiled by the same C++ step as
		// the runtime. Native sources and @use headers activate the bridge so
		// sibling implementations can include it when needed.
		const bool needsBridge = nativeSourcePresent || !program.headers.empty() || [&program] {
			for (const auto &function : program.functions) if (function.isExtern) return true;
			return false;
		}();
		std::vector<std::filesystem::path> tempFiles;
		std::string userSources;
		std::string cObjects;
		std::unordered_set<std::filesystem::path> explicitNativeSources;
		std::unordered_set<std::string> assemblySymbols;
		for (const auto &asset : program.assembly) if (!asset.symbol.empty()) assemblySymbols.insert(asset.symbol);
		for (const auto &implementation : program.nativeImplementations) explicitNativeSources.insert(implementation.path);
		if (!bridgeDir.empty() && std::filesystem::is_directory(sourceDir) && needsBridge) {
			const char *ccOverride = std::getenv("CC");
			const std::string cCompiler = shellQuote(meh::requireLlvmTool("clang", ccOverride ? ccOverride : ""));
			for (const auto &implementation : program.nativeImplementations) {
				if (assemblySymbols.find(implementation.symbol) != assemblySymbols.end()) continue;
				if (implementation.kind == "c" || implementation.kind == "objc") {
					std::filesystem::path tempObject;
					if (!reserveTemporaryObject(mehCppLiteralStage1SrcMainCpp234, tempObject)) continue;
					const std::string compileFlags = implementation.kind == "objc" ? mehCppLiteralStage1SrcMainCpp317 : mehCppLiteralStage1SrcMainCpp235;
					const std::string ccCommand = cCompiler + compileFlags + bridgeInclude + targetFlag + sysrootFlag + mehCppLiteralStage1SrcMainCpp078 + shellQuote(implementation.path.string()) + mehCppLiteralStage1SrcMainCpp079 + shellQuote(tempObject.string());
					tempFiles.push_back(tempObject);
					if (std::system(ccCommand.c_str()) != 0) {
						std::cerr << mehCppLiteralStage1SrcMainCpp236 << implementation.path.string() << mehCppLiteralStage1SrcMainCpp237;
						removeObject(); removeRuntime();
						if (!bridgeDir.empty()) { std::error_code removeError; std::filesystem::remove_all(bridgeDir, removeError); }
						for (const auto &tempFile : tempFiles) { std::error_code removeError; std::filesystem::remove(tempFile, removeError); }
						return 1;
					}
					cObjects += mehCppLiteralStage1SrcMainCpp078 + shellQuote(tempObject.string());
				} else if (implementation.kind == "objcpp") {
					userSources += mehCppLiteralStage1SrcMainCpp318a + shellQuote(implementation.path.string()) + mehCppLiteralStage1SrcMainCpp318b;
				} else {
					userSources += mehCppLiteralStage1SrcMainCpp078 + shellQuote(implementation.path.string());
				}
			}
			for (const auto &entry : std::filesystem::directory_iterator(sourceDir, scanError)) {
				if (scanError || !entry.is_regular_file()) continue;
				if (explicitNativeSources.find(std::filesystem::weakly_canonical(entry.path())) != explicitNativeSources.end()) continue;
				const auto extension = entry.path().extension();
				if (extension == mehCppLiteralStage1SrcMainCpp233 || extension == mehCppLiteralStage1SrcMainCpp315) {
					std::filesystem::path tempObject;
					if (!reserveTemporaryObject(mehCppLiteralStage1SrcMainCpp234, tempObject)) continue;
					const std::string compileFlags = extension == mehCppLiteralStage1SrcMainCpp315 ? mehCppLiteralStage1SrcMainCpp317 : mehCppLiteralStage1SrcMainCpp235;
					const std::string ccCommand = cCompiler + compileFlags + bridgeInclude + targetFlag + sysrootFlag + mehCppLiteralStage1SrcMainCpp078 + shellQuote(entry.path().string()) + mehCppLiteralStage1SrcMainCpp079 + shellQuote(tempObject.string());
					tempFiles.push_back(tempObject);
					if (std::system(ccCommand.c_str()) != 0) {
						std::cerr << mehCppLiteralStage1SrcMainCpp236 << entry.path().string() << mehCppLiteralStage1SrcMainCpp237;
						removeObject();
						removeRuntime();
						if (!bridgeDir.empty()) { std::error_code removeError; std::filesystem::remove_all(bridgeDir, removeError); }
						for (const auto &tempFile : tempFiles) { std::error_code removeError; std::filesystem::remove(tempFile, removeError); }
						return 1;
					}
					cObjects += mehCppLiteralStage1SrcMainCpp078 + shellQuote(tempObject.string());
				} else if (extension == mehCppLiteralStage1SrcMainCpp316) {
					userSources += mehCppLiteralStage1SrcMainCpp318a + shellQuote(entry.path().string()) + mehCppLiteralStage1SrcMainCpp318b;
				} else if (extension == mehCppLiteralStage1SrcMainCpp072 || extension == mehCppLiteralStage1SrcMainCpp238 || extension == mehCppLiteralStage1SrcMainCpp239) {
					userSources += mehCppLiteralStage1SrcMainCpp078 + shellQuote(entry.path().string());
				}
			}
		}

		// @use headers (and any user C source) get a C++ bridge compiled into the
		// program: it includes the shared header and any @use headers.
		if (!program.headers.empty() || !cObjects.empty() || !userSources.empty()) {
			if (!bridgePath.empty()) {
				std::ofstream bridge(bridgePath);
				bridge << mehCppLiteralStage1SrcMainCpp240;
				for (const auto &header : program.headers) bridge << mehCppLiteralStage1SrcMainCpp241 << header << mehCppLiteralStage1SrcMainCpp242;
				bridge.close();
			}
			if (!bridgePath.empty() && std::filesystem::exists(bridgePath)) bridgeArg = mehCppLiteralStage1SrcMainCpp078 + shellQuote(bridgePath.string()) + bridgeInclude;
			else bridgeArg = bridgeInclude;
		}
		// The self-hosted compiler is entirely Meh and assembly. Do not make its
		// binary depend on the C++ standard library merely because the ambient
		// linker driver is named clang++; retain the library for user C++ sources
		// or headers, and for ordinary programs using the transitional runtime.
		const bool needsCppRuntime = useTransitionalRuntime || !userSources.empty() || !program.headers.empty();
		const std::string cppRuntimeFlag = needsCppRuntime ? mehCppLiteralStage1SrcMainCpp076 : " -nostdlib++";
		// Stage1 has no thread-sanitizer build mode.  The transitional runtime
		// declares the TSan ABI for optional instrumentation, but a declaration
		// alone must not make an ordinary executable depend on libtsan.
		const std::string sanitizers = std::string(options.asan ? mehCppLiteralStage1SrcMainCpp243 : mehCppLiteralStage1SrcMainCpp076) + (options.ubsan ? mehCppLiteralStage1SrcMainCpp244 : mehCppLiteralStage1SrcMainCpp076);
		// On Apple dsymutil consumes the debug map while all temporary objects are
		// still present, including the optimised runtime object when profiling
		// symbols were requested.
		const std::string tlsFlags = programUsesTls(program) ? std::string(mehCppLiteralStage1SrcMainCpp245) + opensslPrefixFlags() : mehCppLiteralStage1SrcMainCpp076;
		const std::string cppIncludes = effectiveSysroot.empty() ? mehCppLiteralStage1SrcMainCpp076 : sysrootCppIncludes(effectiveSysroot);
		const std::string runtimeFlags = std::string(options.debug ? mehCppLiteralStage1SrcMainCpp246 : kRuntimeCompileFlags)
			+ (options.profileSymbols ? mehCppLiteralStage1SrcMainCpp247 : mehCppLiteralStage1SrcMainCpp076) + tlsFlags + cppIncludes;
		const std::string linkFlags = buildLinkFlags(program,
			effectiveTriple.empty() ? meh::hostOsName() : meh::targetOsName(effectiveTriple));
		const std::string objcLinkFlag = appleLink && objectiveCSource ? mehCppLiteralStage1SrcMainCpp318c : mehCppLiteralStage1SrcMainCpp076;
		// The embedded runtime is compiled once per configuration and cached, so
		// building many small programs (the test suite, or a run of meh build)
		// does not recompile ~3700 lines of C++ for every output. The key covers
		// the runtime source and every flag that changes the object; the ambient
		// compiler's path stands in for its version.
		std::filesystem::path runtimeObject;
		if (useTransitionalRuntime) {
			const std::string runtimeSources = meh::hashSourceDependencies(runtime);
			if (runtimeSources.empty()) {
				removeObject();
				removeRuntime();
				std::cerr << mehCppLiteralStage1SrcMainCpp248;
				return 1;
			}
			const auto compilerVersion = meh::llvmToolVersion(compiler);
			const std::string runtimeKey = meh::hashBytes(runtimeSources + runtimeFlags + targetFlag + stdlibFlag + sysrootFlag + sanitizers + compiler + compilerVersion);
			const auto cacheDir = meh::runtimeCacheRoot();
			std::error_code cacheError;
			std::filesystem::create_directories(cacheDir, cacheError);
			runtimeObject = cacheDir / (runtimeKey + mehCppLiteralStage1SrcMainCpp070);
			if (cacheError || !std::filesystem::exists(runtimeObject, cacheError)) {
				if (reportProgress) reportBootstrapPhase(primaryPath, mehCppLiteralStage1SrcMainCpp434);
				std::filesystem::path tempObject;
				const auto seed = std::chrono::steady_clock::now().time_since_epoch().count();
				for (unsigned int attempt = 0; attempt < 100; ++attempt) {
					tempObject = cacheDir / (mehCppLiteralStage1SrcMainCpp249 + std::to_string(seed) + mehCppLiteralStage1SrcMainCpp151 + std::to_string(attempt) + mehCppLiteralStage1SrcMainCpp070);
					if (!std::filesystem::exists(tempObject, cacheError) && !cacheError) break;
				}
				const std::string runtimeCompile = shellQuote(compiler) + mehCppLiteralStage1SrcMainCpp250 + shellQuote(runtime.parent_path().string()) + mehCppLiteralStage1SrcMainCpp251 + shellQuote(runtime.string()) + mehCppLiteralStage1SrcMainCpp079 + shellQuote(tempObject.string())
					+ mehCppLiteralStage1SrcMainCpp078 + runtimeFlags + targetFlag + stdlibFlag + sysrootFlag + gccToolchainFlag + sanitizers;
				if (std::system(runtimeCompile.c_str()) != 0) {
					removeObject();
					removeRuntime();
					std::cerr << mehCppLiteralStage1SrcMainCpp252 << runtimeCompile << mehCppLiteralStage1SrcMainCpp003;
					return 1;
				}
				std::error_code renameError;
				std::filesystem::rename(tempObject, runtimeObject, renameError);
				if (renameError) {
					removeObject();
					removeRuntime();
					std::cerr << mehCppLiteralStage1SrcMainCpp253 << renameError.message() << mehCppLiteralStage1SrcMainCpp003;
					return 1;
				}
			}
		}
		TemporaryDirectory linkWorkspace;
		if (!reserveTempDir("meh-link", linkWorkspace.path)) {
			removeObject();
			removeRuntime();
			std::cerr << mehCppLiteralStage1SrcMainCpp255;
			return 1;
		}
		std::filesystem::path buildOutput;
		const auto outputName = std::filesystem::path(outputPath).filename().string();
		buildOutput = linkWorkspace.path / outputName;
		std::filesystem::path debugBundle;
		std::vector<std::filesystem::path> assemblyObjects;
		std::string assemblyArgs;
		for (const auto &asset : program.assembly) {
			std::filesystem::path object;
			if (!reserveTemporaryObject(mehCppLiteralStage1SrcMainCpp256, object)) {
				removeObject(); removeRuntime();
				std::cerr << mehCppLiteralStage1SrcMainCpp257;
				return 1;
			}
			const std::string command = shellQuote(compiler) + mehCppLiteralStage1SrcMainCpp251 + shellQuote(asset.path.string()) + mehCppLiteralStage1SrcMainCpp079 + shellQuote(object.string()) + targetFlag + sysrootFlag;
			if (std::system(command.c_str()) != 0) {
				removeObject(); removeRuntime();
				for (const auto &compiled : assemblyObjects) { std::error_code error; std::filesystem::remove(compiled, error); }
				std::filesystem::remove(object);
				std::cerr << mehCppLiteralStage1SrcMainCpp258 << asset.path.string() << mehCppLiteralStage1SrcMainCpp237;
				return 1;
			}
			assemblyObjects.push_back(object);
			assemblyArgs += mehCppLiteralStage1SrcMainCpp078 + shellQuote(object.string());
		}
		const std::string linkCommand = shellQuote(compiler) + targetFlag + stdlibFlag + sysrootFlag + gccToolchainFlag + linkerFlag + staticFlag + mehCppLiteralStage1SrcMainCpp078 + shellQuote(objectPath.string())
			+ (runtimeObject.empty() ? mehCppLiteralStage1SrcMainCpp076 : mehCppLiteralStage1SrcMainCpp078 + shellQuote(runtimeObject.string()))
			+ assemblyArgs + userSources + cObjects + bridgeArg
			+ mehCppLiteralStage1SrcMainCpp079 + shellQuote(buildOutput.string()) + mehCppLiteralStage1SrcMainCpp259 + linkFlags + objcLinkFlag + mathFlag + (programUsesTls(program) ? opensslPrefixFlags() : mehCppLiteralStage1SrcMainCpp076) + sanitizers + cppRuntimeFlag + bootstrapLinkerFlag + mehCppLiteralStage1SrcMainCpp078 + linkGcFlag + mehCppLiteralStage1SrcMainCpp078 + linkTrimFlag;
		std::vector<std::string> linkArguments;
		if (!splitShellWords(linkCommand, linkArguments)) {
			removeObject();
			removeRuntime();
			std::filesystem::remove(buildOutput);
			std::cerr << mehCppLiteralStage1SrcMainCpp438;
			return 1;
		}
		if (reportProgress) reportBootstrapPhase(primaryPath, mehCppLiteralStage1SrcMainCpp435);
		const int linkResult = meh::runProcess(linkArguments);
		// Mach-O binaries do not embed DWARF: it lives in the object files, which
		// the debug map references. dsymutil aggregates it into <output>.dSYM, so
		// it must run while the temporary object still exists. Cross-built ELF
		// targets keep their DWARF in the binary and skip dsymutil.
		if (linkResult == 0 && (options.debug || options.profileSymbols)) {
#if defined(__APPLE__)
			if (appleLink) {
				debugBundle = buildOutput.string() + mehCppLiteralStage1SrcMainCpp260;
				int dsymResult = -1;
				meh::runProcessCapture({meh::requireLlvmTool("dsymutil"), buildOutput.string(), mehCppLiteralStage1SrcMainCpp262, debugBundle.string()}, dsymResult);
				if (dsymResult != 0) {
					removeObject();
					removeRuntime();
					std::filesystem::remove(buildOutput);
					std::cerr << mehCppLiteralStage1SrcMainCpp263;
					return 1;
				}
			}
#endif
		}
		removeObject();
		removeRuntime();
		for (const auto &assemblyObject : assemblyObjects) { std::error_code error; std::filesystem::remove(assemblyObject, error); }
		if (!bridgeDir.empty()) { std::error_code error; std::filesystem::remove_all(bridgeDir, error); }
		for (const auto &tempFile : tempFiles) { std::error_code error; std::filesystem::remove(tempFile, error); }
		if (linkResult != 0) {
			std::filesystem::remove(buildOutput);
			std::cerr << mehCppLiteralStage1SrcMainCpp264 << linkCommand << mehCppLiteralStage1SrcMainCpp003;
			return 1;
		}
		// A --static build promises a self-contained binary; check it delivered
		// by confirming the linker produced something with no dynamic deps.
		if (options.staticLink && !appleLink && !isStaticallyLinked(buildOutput)) {
			std::filesystem::remove(buildOutput);
			std::cerr << mehCppLiteralStage1SrcMainCpp265;
			return 1;
		}
		// Release binaries are stripped by default on every platform: Apple
		// targets use the host strip, cross-built ELF targets a strip that
		// understands ELF (the toolchain plugin's own, or findStripTool).
		// -g/--profile-symbols/--asan/--ubsan builds are left unstripped so debug info and
		// symbols survive.
		if (!options.asan && !options.ubsan && !options.debug && !options.profileSymbols) {
			const std::string stripTool = findStripTool(appleLink, effectiveLinker);
			const int stripResult = meh::runProcess({stripTool, buildOutput.string()});
			if (stripResult != 0) {
				std::filesystem::remove(buildOutput);
				std::cerr << mehCppLiteralStage1SrcMainCpp266;
				return 1;
			}
		}
		if (!publishLinkedOutput(buildOutput, outputPath)) {
			std::filesystem::remove(buildOutput);
			std::cerr << mehCppLiteralStage1SrcMainCpp267 << outputPath << '\n';
			return 1;
		}
		if (libraryMode && !writeLibraryHeader(outputPath, program)) {
			std::cerr << "error: could not write library header for '" << outputPath << "'\n";
			return 1;
		}
		if (!debugBundle.empty()) {
			std::error_code bundleError;
			const std::string targetBundle = outputPath + mehCppLiteralStage1SrcMainCpp260;
			std::filesystem::remove_all(targetBundle, bundleError);
			bundleError.clear();
			std::filesystem::rename(debugBundle, targetBundle, bundleError);
			if (bundleError) {
				std::filesystem::remove_all(debugBundle);
				std::cerr << mehCppLiteralStage1SrcMainCpp268 << bundleError.message() << '\n';
				return 1;
			}
			// dsymutil names the DWARF file after the binary it processed, which
			// was the temporary link output; restore the real output basename so
			// debuggers and the test suite find the expected file.
			const std::string outputName = std::filesystem::path(outputPath).filename().string();
			const std::filesystem::path dwarfDir = std::filesystem::path(targetBundle) / mehCppLiteralStage1SrcMainCpp269 / mehCppLiteralStage1SrcMainCpp270 / mehCppLiteralStage1SrcMainCpp271;
			std::error_code dwarfIterError;
			for (auto it = std::filesystem::directory_iterator(dwarfDir, dwarfIterError); it != std::filesystem::directory_iterator(); ++it) {
				if (it->path().filename().string() != outputName) {
					std::error_code dwarfError;
					std::filesystem::rename(it->path(), dwarfDir / outputName, dwarfError);
				}
			}
		}
		if (reportProgress) reportBootstrapPhase(outputPath, "linked");
	return 0;
}

// Parses and builds a single project, or a single source file when project is
// null. rootDir is the top-level directory @inc paths resolve from (the
// workspace root, or the project itself for a standalone build). sourceText
// overrides reading the file from disk (the test runner synthesis), keeping
// the original sourcePath as the @inc anchor.
int buildOne(const meh::Project *project, const std::string &sourcePath, const BuildOptions &options, const std::filesystem::path &rootDir, const std::string *sourceText = nullptr) {
	meh::Diagnostics diagnostics;
	meh::Program program;
	std::string primaryPath;
	if (project != nullptr) {
		const auto moduleSources = meh::resolveModules(*project, diagnostics);
		if (diagnostics.hasErrors()) return printDiagnostics(diagnostics);
		if (!meh::parseProject(*project, diagnostics, program, moduleSources, options.stdlibDir, rootDir, options.targetSpec ? options.targetSpec->triple : mehCppLiteralStage1SrcMainCpp076, MEH_VERSION)) return printDiagnostics(diagnostics);
		primaryPath = (project->directory / mehCppLiteralStage1SrcMainCpp272).string();
	} else {
		std::string source;
		if (sourceText != nullptr) {
			source = *sourceText;
		} else if (!readFile(sourcePath, source)) {
			std::cerr << sourcePath << mehCppLiteralStage1SrcMainCpp273;
			return 1;
		}
		// A file inside a project tree resolves @inc from its workspace root,
		// so a member of a multi-project workspace can reference sibling
		// modules by root-relative paths even when checked on its own.
		auto moduleSources = std::unordered_map<std::string, std::filesystem::path>{};
		std::filesystem::path enclosingRoot;
		if (const auto enclosing = meh::projectContaining(sourcePath)) {
			enclosingRoot = enclosing->directory;
			moduleSources = meh::resolveModules(*enclosing, diagnostics);
			if (diagnostics.hasErrors()) return printDiagnostics(diagnostics);
		}
		meh::Lexer lexer(sourcePath, source, diagnostics);
		// The file itself is already loaded, so an @inc naming the file (e.g.
		// time.meh with @inc time) cannot re-parse it into an infinite loop.
		auto loadedFiles = std::make_shared<std::unordered_set<std::filesystem::path>>();
		loadedFiles->insert(std::filesystem::weakly_canonical(sourcePath));
	meh::Parser parser(lexer.lex(), diagnostics, std::filesystem::path(sourcePath).parent_path(), loadedFiles, std::move(moduleSources), options.stdlibDir, enclosingRoot, options.targetSpec ? options.targetSpec->triple : mehCppLiteralStage1SrcMainCpp076, nullptr, MEH_VERSION);
		program = parser.parse();
		// A file that declares a library @mod is a module member: pull in its
		// same-module siblings so the module type-checks as a whole.
		parser.mergeModuleSiblings(program);
		// The runtime prelude (stdlib/runtime/*.meh) is always loaded so the
		// string-to-number functions are available without an @inc.
		parser.mergeRuntimePrelude(program);
		primaryPath = sourcePath;
	}
	if (diagnostics.hasErrors()) return printDiagnostics(diagnostics);
	return finishBuild(options, program, primaryPath, project, rootDir, diagnostics);
}

struct MehkRun {
	std::string output;
	std::string error;
	int status = 1;
};

std::optional<std::string> savedEnvironment(const char *name) {
	const char *value = std::getenv(name);
	if (value == nullptr) return std::nullopt;
	return std::string(value);
}

void restoreEnvironment(const char *name, const std::optional<std::string> &value) {
	if (value) setenv(name, value->c_str(), 1);
	else unsetenv(name);
}

MehkRun executeMehkfile(const std::filesystem::path &mehkfile, const BuildOptions &options, const std::string &action) {
	MehkRun result;
	std::error_code error;
	std::filesystem::path executable;
	if (!reserveTempFile(std::filesystem::temp_directory_path(error), mehCppLiteralStage1SrcMainCpp274, mehCppLiteralStage1SrcMainCpp076, 0755, executable)) {
		result.error = mehCppLiteralStage1SrcMainCpp275;
		return result;
	}
	std::filesystem::remove(executable, error);
	BuildOptions compileOptions = options;
	compileOptions.command = mehCppLiteralStage1SrcMainCpp075;
	compileOptions.outputPath = executable.string();
	compileOptions.force = true;
	if (buildOne(nullptr, mehkfile.string(), compileOptions, {}) != 0) {
		std::filesystem::remove(executable, error);
		result.error = "error: could not build mehkfile controller '" + mehkfile.string() + "'\n";
		return result;
	}
	if (!std::filesystem::is_regular_file(executable) || access(executable.c_str(), X_OK) != 0) {
		std::filesystem::remove(executable, error);
		result.error = "error: mehkfile controller '" + mehkfile.string() + "' did not produce an executable\n";
		return result;
	}

	std::filesystem::path stdoutPath;
	std::filesystem::path stderrPath;
	if (!reserveTempFile(std::filesystem::temp_directory_path(error), mehCppLiteralStage1SrcMainCpp276, mehCppLiteralStage1SrcMainCpp076, 0600, stdoutPath)
		|| !reserveTempFile(std::filesystem::temp_directory_path(error), mehCppLiteralStage1SrcMainCpp277, mehCppLiteralStage1SrcMainCpp076, 0600, stderrPath)) {
		std::filesystem::remove(executable, error);
		if (!stdoutPath.empty()) std::filesystem::remove(stdoutPath, error);
		if (!stderrPath.empty()) std::filesystem::remove(stderrPath, error);
		result.error = mehCppLiteralStage1SrcMainCpp278;
		return result;
	}

	const auto oldAction = savedEnvironment(mehCppLiteralStage1SrcMainCpp279);
	const auto oldDir = savedEnvironment(mehCppLiteralStage1SrcMainCpp280);
	const auto oldCompiler = savedEnvironment(mehCppLiteralStage1SrcMainCpp281);
	const auto oldStage1 = savedEnvironment(mehCppLiteralStage1SrcMainCpp282);
	setenv(mehCppLiteralStage1SrcMainCpp279, action.c_str(), 1);
	setenv(mehCppLiteralStage1SrcMainCpp280, mehkfile.parent_path().string().c_str(), 1);
	setenv(mehCppLiteralStage1SrcMainCpp281, options.compilerPath.string().c_str(), 1);
	setenv(mehCppLiteralStage1SrcMainCpp282, mehCppLiteralStage1SrcMainCpp283, 1);
	result.status = meh::runProcessRedirect({executable.string()}, stdoutPath, stderrPath);
	restoreEnvironment(mehCppLiteralStage1SrcMainCpp279, oldAction);
	restoreEnvironment(mehCppLiteralStage1SrcMainCpp280, oldDir);
	restoreEnvironment(mehCppLiteralStage1SrcMainCpp281, oldCompiler);
	restoreEnvironment(mehCppLiteralStage1SrcMainCpp282, oldStage1);
	readFile(stdoutPath.string(), result.output);
	readFile(stderrPath.string(), result.error);
	std::filesystem::remove(executable, error);
	std::filesystem::remove(stdoutPath, error);
	std::filesystem::remove(stderrPath, error);
	return result;
}

struct MehkTarget {
	std::string path;
	std::string name;
	bool library = false;
};

std::vector<MehkTarget> mehkTargets(const meh::JsonValue &graph, const char *key, const bool library) {
	std::vector<MehkTarget> targets;
	const auto *values = graph.get(key);
	if (values == nullptr || !values->isArray()) return targets;
	for (std::size_t index = 0; index < values->array.size(); ++index) {
		const auto *value = values->at(index);
		if (value == nullptr) continue;
		MehkTarget target;
		target.library = library;
		if (value->isString()) target.name = value->str();
		else if (value->isObject()) {
			if (const auto *name = value->get(mehCppLiteralStage1SrcMainCpp284); name != nullptr && name->isString()) target.name = name->str();
			if (const auto *path = value->get(mehCppLiteralStage1SrcMainCpp285); path != nullptr && path->isString()) target.path = path->str();
		}
		if (!target.name.empty()) targets.push_back(std::move(target));
	}
	return targets;
}

bool safeTargetDirectory(const std::filesystem::path &root, const std::string &relative, std::filesystem::path &directory) {
	const auto candidate = std::filesystem::weakly_canonical(root / relative);
	const auto fromRoot = std::filesystem::relative(candidate, std::filesystem::weakly_canonical(root));
	if (fromRoot.empty() || (fromRoot.string() != mehCppLiteralStage1SrcMainCpp286 && fromRoot.string().rfind(mehCppLiteralStage1SrcMainCpp287, 0) != 0)) {
		directory = candidate;
		return std::filesystem::is_directory(directory);
	}
	return false;
}

int mehkActionStatus(const MehkRun &run) {
	if (run.status != 0) return run.status;
	std::istringstream lines(run.output);
	std::string line;
	std::optional<int> status;
	while (std::getline(lines, line)) {
		if (line.rfind(mehCppLiteralStage1SrcMainCpp288, 0) != 0) continue;
		try { status = std::stoi(line.substr(12)); }
		catch (...) { return 1; }
	}
	return status.value_or(1);
}

int runMehkProject(const std::filesystem::path &directory, const BuildOptions &options);

int cleanMehkGraph(const std::filesystem::path &directory, const meh::JsonValue &graph, const BuildOptions &options) {
	const auto targets = mehkTargets(graph, mehCppLiteralStage1SrcMainCpp289, false);
	const auto libraries = mehkTargets(graph, mehCppLiteralStage1SrcMainCpp290, true);
	for (const auto &target : targets) {
		std::filesystem::path targetDirectory;
		if (!safeTargetDirectory(directory, target.path, targetDirectory)) {
			std::cerr << mehCppLiteralStage1SrcMainCpp291 << target.path << mehCppLiteralStage1SrcMainCpp228;
			return 1;
		}
		std::error_code error;
		std::filesystem::remove(targetDirectory / target.name, error);
		if (error) {
			std::cerr << "error: could not remove " << (targetDirectory / target.name) << ": " << error.message() << '\n';
			return 1;
		}
	}
	for (const auto &library : libraries) {
		std::filesystem::path targetDirectory;
		if (!safeTargetDirectory(directory, library.path, targetDirectory)) {
			std::cerr << mehCppLiteralStage1SrcMainCpp291 << library.path << mehCppLiteralStage1SrcMainCpp228;
			return 1;
		}
		std::error_code error;
		std::filesystem::remove(targetDirectory / (library.name + ".lib"), error);
		if (error) {
			std::cerr << "error: could not remove " << (targetDirectory / (library.name + ".lib")) << ": " << error.message() << '\n';
			return 1;
		}
	}
	const auto *dependencies = graph.get(mehCppLiteralStage1SrcMainCpp292);
	if (dependencies != nullptr && dependencies->isArray()) {
		for (std::size_t index = 0; index < dependencies->array.size(); ++index) {
			const auto *dependency = dependencies->at(index);
			if (dependency == nullptr || !dependency->isObject()) continue;
			const auto *path = dependency->get(mehCppLiteralStage1SrcMainCpp285);
			if (path == nullptr || !path->isString() || path->str().empty()) continue;
			std::filesystem::path dependencyDirectory;
			if (!safeTargetDirectory(directory, path->str(), dependencyDirectory)) {
				std::cerr << mehCppLiteralStage1SrcMainCpp294 << path->str() << mehCppLiteralStage1SrcMainCpp228;
				return 1;
			}
			BuildOptions dependencyOptions = options;
			dependencyOptions.command = mehCppLiteralStage1SrcMainCpp300;
			const auto status = runMehkProject(dependencyDirectory, dependencyOptions);
			if (status != 0) return status;
		}
	}
	return 0;
}

int buildMehkGraph(const std::filesystem::path &directory, const meh::JsonValue &graph, BuildOptions options) {
	std::vector<MehkTarget> targets = mehkTargets(graph, mehCppLiteralStage1SrcMainCpp289, false);
	const auto libraries = mehkTargets(graph, mehCppLiteralStage1SrcMainCpp290, true);
	targets.insert(targets.end(), libraries.begin(), libraries.end());
	if (targets.empty()) return 0;
	for (std::size_t index = 0; index < targets.size(); ++index) {
		std::filesystem::path targetDirectory;
		if (!safeTargetDirectory(directory, targets[index].path, targetDirectory)) {
			std::cerr << mehCppLiteralStage1SrcMainCpp291 << targets[index].path << mehCppLiteralStage1SrcMainCpp228;
			return 1;
		}
		meh::Project project;
		project.directory = targetDirectory;
		project.configFile = mehCppLiteralStage1SrcMainCpp069;
		project.moduleName = directory.filename().string();
		if (const auto *module = graph.get(mehCppLiteralStage1SrcMainCpp184); module != nullptr && module->isString()) project.moduleName = module->str();
		if (targets[index].library) project.libraryName = targets[index].name;
		else project.binaryName = targets[index].name;
		BuildOptions targetOptions = options;
		if (index != 0) targetOptions.outputPath.clear();
		const int status = buildOne(&project, {}, targetOptions, directory);
		if (status != 0) return status;
	}
	const auto *dependencies = graph.get(mehCppLiteralStage1SrcMainCpp292);
	if (dependencies != nullptr && dependencies->isArray()) {
		for (std::size_t index = 0; index < dependencies->array.size(); ++index) {
			const auto *dependency = dependencies->at(index);
			if (dependency == nullptr || !dependency->isObject()) continue;
			const auto *path = dependency->get(mehCppLiteralStage1SrcMainCpp285);
			if (path == nullptr || !path->isString() || path->str().empty()) {
				std::cerr << mehCppLiteralStage1SrcMainCpp293;
				return 1;
			}
			std::filesystem::path dependencyDirectory;
			if (!safeTargetDirectory(directory, path->str(), dependencyDirectory)) {
				std::cerr << mehCppLiteralStage1SrcMainCpp294 << path->str() << mehCppLiteralStage1SrcMainCpp228;
				return 1;
			}
			BuildOptions dependencyOptions = options;
			dependencyOptions.outputPath.clear();
			const int status = runMehkProject(dependencyDirectory, dependencyOptions);
			if (status != 0) return status;
		}
	}
	return 0;
}

int runMehkProject(const std::filesystem::path &directory, const BuildOptions &options) {
	const auto mehkfile = std::filesystem::weakly_canonical(directory) / mehCppLiteralStage1SrcMainCpp069;
	if (!std::filesystem::is_regular_file(mehkfile)) {
		std::cerr << mehCppLiteralStage1SrcMainCpp295 << directory.string() << mehCppLiteralStage1SrcMainCpp228;
		return 1;
	}
	const auto graphRun = executeMehkfile(mehkfile, options, mehCppLiteralStage1SrcMainCpp296);
	if (!graphRun.error.empty()) std::cerr << graphRun.error;
	if (graphRun.status != 0) return graphRun.status;
	std::string parseError;
	const auto graph = meh::parseJson(graphRun.output, parseError);
	if (!parseError.empty() || !graph.isObject()) {
		std::cerr << mehCppLiteralStage1SrcMainCpp297;
		if (!parseError.empty()) std::cerr << mehCppLiteralStage1SrcMainCpp298 << parseError;
		std::cerr << '\n';
		return 1;
	}
	const auto *script = graph.get(mehCppLiteralStage1SrcMainCpp299);
	if (script != nullptr && script->kind == meh::JsonValue::Kind::Bool && script->boolean) {
		const auto actionRun = executeMehkfile(mehkfile, options, options.command);
		if (!actionRun.error.empty()) std::cerr << actionRun.error;
		if (!actionRun.output.empty()) {
			std::istringstream lines(actionRun.output);
			std::string line;
			while (std::getline(lines, line)) if (line.rfind(mehCppLiteralStage1SrcMainCpp288, 0) != 0) std::cout << line << '\n';
		}
		return mehkActionStatus(actionRun);
	}
	if (options.command == mehCppLiteralStage1SrcMainCpp300) return cleanMehkGraph(directory, graph, options);
	return buildMehkGraph(directory, graph, options);
}

// The stage1 install command is the bootstrap hand-off: build the repository's
// stage2 compiler with the root mehkfile, then let that freshly built compiler
// run the install action.
// Keep the stage boundary explicit so a stale MEHK_STAGE1 value cannot make
// stage2 take the deferred-build path.
int bootstrapInstall(const std::filesystem::path &repository, const BuildOptions &baseOptions) {
	std::error_code error;
	const auto root = std::filesystem::weakly_canonical(repository, error);
	if (error || !std::filesystem::is_regular_file(root / "mehkfile")) {
		std::cerr << "error: `mehc build install` must be run from the Meh source root\n";
		return 1;
	}

	BuildOptions buildOptions = baseOptions;
	buildOptions.command = mehCppLiteralStage1SrcMainCpp075;
	buildOptions.outputPath.clear();
	const auto oldStage1 = savedEnvironment(mehCppLiteralStage1SrcMainCpp282);
	// Build every repository prerequisite against the checkout's stdlib. The
	// stage1 binary normally finds the installed sibling stdlib first, which
	// may be API-compatible but older than the source tree (and therefore miss
	// newly added modules or declarations).
	buildOptions.stdlibDir = root / "stdlib";
	setenv(mehCppLiteralStage1SrcMainCpp282, "1", 1);
	const int buildStatus = runMehkProject(root, buildOptions);
	restoreEnvironment(mehCppLiteralStage1SrcMainCpp282, oldStage1);
	if (buildStatus != 0) return buildStatus;

	const auto stage2 = root / "mehc" / "mehc";
	if (!std::filesystem::is_regular_file(stage2)) {
		std::cerr << "error: self-hosted compiler was not produced at " << stage2 << '\n';
		return 1;
	}

	const auto oldRuntime = savedEnvironment("MEH_RUNTIME");
	const auto oldCompiler = savedEnvironment(mehCppLiteralStage1SrcMainCpp281);
	const auto oldPrefix = savedEnvironment("MEH_PREFIX");
	const auto oldHandoff = savedEnvironment("MEHK_BOOTSTRAP_HANDOFF");
	setenv("MEH_RUNTIME", (root / "bootstrap" / "v0" / "runtime" / "meh_runtime.cpp").string().c_str(), 1);
	setenv(mehCppLiteralStage1SrcMainCpp281, stage2.string().c_str(), 1);
	setenv("MEHK_BOOTSTRAP_HANDOFF", "1", 1);
#ifdef MEH_PREFIX
	if (!oldPrefix || oldPrefix->empty()) setenv("MEH_PREFIX", MEH_PREFIX, 1);
#endif
	const auto childStage1 = savedEnvironment(mehCppLiteralStage1SrcMainCpp282);
	unsetenv(mehCppLiteralStage1SrcMainCpp282);
	std::cerr << "INSTALL " << root << ": handing off to stage 2\n";
	const int installStatus = meh::runProcess({stage2.string(), mehCppLiteralStage1SrcMainCpp369, "--stdlib", (root / "stdlib").string(), root.string()});
	restoreEnvironment(mehCppLiteralStage1SrcMainCpp282, childStage1);
	restoreEnvironment("MEHK_BOOTSTRAP_HANDOFF", oldHandoff);
	restoreEnvironment("MEH_RUNTIME", oldRuntime);
	restoreEnvironment(mehCppLiteralStage1SrcMainCpp281, oldCompiler);
	restoreEnvironment("MEH_PREFIX", oldPrefix);
	if (installStatus < 0) {
		std::cerr << "error: could not run the self-hosted compiler install action\n";
		return 1;
	}
	return installStatus;
}

// Resolve the CXX override or the preferred LLVM installation as Clang.
std::string findLinkCompiler() {
	const char *override = std::getenv("CXX");
	return meh::requireLlvmTool("clang++", override ? override : "");
}

// `meh doctor`: report the health of the toolchain, and when a -T target is
// given, verify its link path by building a probe program against the target
// sysroot/linker. Returns an exit code: 0 when everything that could be
// checked passed, 1 on any failure.
int doctor(const BuildOptions &options, const std::filesystem::path &stdlibDir) {
	bool ok = true;
	const auto report = [&](const std::string &name, bool passed, const std::string &detail = {}) {
		if (!passed) ok = false;
		std::cout << (passed ? mehCppLiteralStage1SrcMainCpp308 : mehCppLiteralStage1SrcMainCpp309) << name;
		if (!detail.empty()) std::cout << mehCppLiteralStage1SrcMainCpp310 << detail << mehCppLiteralStage1SrcMainCpp186;
		std::cout << '\n';
	};
	std::cout << mehCppLiteralStage1SrcMainCpp311;

	const bool stdlibFound = stdlibDir.empty() ? false : true;
	report(mehCppLiteralStage1SrcMainCpp312, stdlibFound, stdlibFound ? stdlibDir.string() : mehCppLiteralStage1SrcMainCpp313);
	const auto stdlibVersion = stdlibFound ? meh::stdlibVersion(stdlibDir, !options.stdlibPath.empty()) : meh::StdlibVersion{};
	const std::string compatibility = stdlibFound ? meh::stdlibCompatibilityError(stdlibVersion, MEH_VERSION) : mehCppLiteralStage1SrcMainCpp314;
	std::string versionDetail;
	if (!stdlibFound) {
		versionDetail = mehCppLiteralStage1SrcMainCpp314;
	} else if (!compatibility.empty()) {
		versionDetail = compatibility;
	} else {
		versionDetail = stdlibVersion.version + mehCppLiteralStage1SrcMainCpp440 + stdlibVersion.source + mehCppLiteralStage1SrcMainCpp441;
	}
	report(mehCppLiteralStage1SrcMainCpp439, stdlibFound && compatibility.empty(), versionDetail);

	std::size_t runtimeBytes = 0;
	for (std::size_t part = 0; part < meh::kRuntimePartCount; ++part) runtimeBytes += std::strlen(meh::kRuntimeParts[part]);
	report(mehCppLiteralStage1SrcMainCpp319, runtimeBytes > 0, std::to_string(runtimeBytes) + mehCppLiteralStage1SrcMainCpp320);

	const auto target = options.targetSpec ? options.targetSpec->triple : "";
	for (const auto name : {"opt", "llc", "clang", "clang++", "llvm-ar", "llvm-nm", "llvm-strip", "dsymutil"}) {
		if (std::string(name) == "dsymutil" && !(options.targetSpec ? meh::targetIsApple(*options.targetSpec) : meh::hostOsName() == "darwin")) continue;
		const char *override = std::getenv(std::string(name) == "clang" ? "CC" : "CXX");
		const auto path = meh::requireLlvmTool(name, (std::string(name).rfind("clang", 0) == 0 && override) ? override : "", target);
		report(name, true, path + "\n" + meh::llvmToolVersion(path));
	}
	const auto linker = meh::requireLlvmTool(meh::llvmLinkerName(target), options.linker, target);
	report("linker", true, linker + "\n" + meh::llvmToolVersion(linker));

	// A toolchain plugin for the requested target means `build -T` can link
	// without the OS package manager; report its presence alongside the other
	// cross-build inputs.
	if (options.targetSpec) {
		const auto plugin = meh::toolchainForTarget(options.targetSpec->triple, meh::targetArch(*options.targetSpec));
		report(mehCppLiteralStage1SrcMainCpp322 + options.targetSpec->argument + mehCppLiteralStage1SrcMainCpp323, plugin.has_value(),
			plugin ? plugin->id + mehCppLiteralStage1SrcMainCpp324 + plugin->version : mehCppLiteralStage1SrcMainCpp325 + meh::targetArch(*options.targetSpec) + mehCppLiteralStage1SrcMainCpp326);
	}

	// A target check proves the cross-link path. Without a sysroot for a
	// non-host target there is nothing to link against (unless a --static build
	// can auto-discover a musl toolchain), so report it as unverifiable here
	// rather than failing the whole run.
	if (options.targetSpec) {
		const bool hostRunnable = meh::targetRunsOnHost(*options.targetSpec);
		const bool autoMusl = options.staticLink && !meh::targetIsApple(*options.targetSpec);
		if (!hostRunnable && options.sysroot.empty() && !autoMusl) {
			std::cout << mehCppLiteralStage1SrcMainCpp327 << options.targetSpec->argument << mehCppLiteralStage1SrcMainCpp328;
		} else {
			if (!options.sysroot.empty() && !std::filesystem::is_directory(options.sysroot)) {
				report(mehCppLiteralStage1SrcMainCpp329 + options.targetSpec->argument + mehCppLiteralStage1SrcMainCpp330, false, mehCppLiteralStage1SrcMainCpp331 + options.sysroot + mehCppLiteralStage1SrcMainCpp323);
				return ok ? 0 : 1;
			}
			// Write a self-contained probe (println is a builtin, no stdlib
			// import) and drive it through the normal build path so the target
			// flags, sysroot and linker are exercised exactly as a real build.
			// It lives in its own subdirectory: finishBuild compiles any user
			// C/C++ sources found next to the source file, and the shared temp
			// dir is littered with stray runtime files.
			std::filesystem::path probeDir;
			if (!reserveTempDir(mehCppLiteralStage1SrcMainCpp332, probeDir)) {
				report(mehCppLiteralStage1SrcMainCpp329 + options.targetSpec->argument + mehCppLiteralStage1SrcMainCpp333, false, mehCppLiteralStage1SrcMainCpp334);
				return 1;
			}
			const auto probeSource = probeDir / mehCppLiteralStage1SrcMainCpp335;
			const auto probeOut = probeDir / mehCppLiteralStage1SrcMainCpp336;
			std::ofstream out(probeSource, std::ios::binary);
			out << mehCppLiteralStage1SrcMainCpp337;
			out.close();
			BuildOptions build = options;
			build.command = mehCppLiteralStage1SrcMainCpp075;
			build.outputPath = probeOut.string();
			build.force = true;
			build.stdlibDir = stdlibDir;
			const int result = buildOne(nullptr, probeSource.string(), build, {});
			if (result != 0) {
				report(mehCppLiteralStage1SrcMainCpp329 + options.targetSpec->argument + mehCppLiteralStage1SrcMainCpp333, false, mehCppLiteralStage1SrcMainCpp338);
			} else if (hostRunnable) {
				const int runResult = meh::runProcessRedirect({probeOut.string()}, mehCppLiteralStage1SrcMainCpp339, mehCppLiteralStage1SrcMainCpp339);
				report(mehCppLiteralStage1SrcMainCpp329 + options.targetSpec->argument + mehCppLiteralStage1SrcMainCpp340, runResult == 0, hostRunnable ? mehCppLiteralStage1SrcMainCpp341 : mehCppLiteralStage1SrcMainCpp342);
			} else if (options.staticLink) {
				const bool staticLinked = isStaticallyLinked(probeOut.string());
				report(mehCppLiteralStage1SrcMainCpp329 + options.targetSpec->argument + mehCppLiteralStage1SrcMainCpp343, staticLinked, staticLinked ? mehCppLiteralStage1SrcMainCpp344 : mehCppLiteralStage1SrcMainCpp345);
			} else {
				report(mehCppLiteralStage1SrcMainCpp329 + options.targetSpec->argument + mehCppLiteralStage1SrcMainCpp333, true, mehCppLiteralStage1SrcMainCpp342);
			}
			std::error_code removeError;
			std::filesystem::remove_all(probeDir, removeError);
		}
	}
	return ok ? 0 : 1;
}

// Resolves a `meh tool install` argument to a catalog plugin: either a plugin
// id, a target triple/arch served by a bundled toolchain plugin, or a bare
// architecture name. Returns a null plugin with error filled when nothing
// matches.
meh::Plugin resolveToolPlugin(const std::string &argument, std::string &error) {
	const auto catalog = meh::allPlugins();
	for (const auto &plugin : catalog) {
		if (plugin.id == argument) return plugin;
	}
	const std::string requestedArch = meh::canonicalArch(argument);
	meh::TargetSpec spec;
	if (meh::parseTarget(argument, spec, error)) {
		for (const auto &plugin : catalog) {
			if (plugin.type != mehCppLiteralStage1SrcMainCpp346) continue;
			const auto triples = meh::pluginProvides(plugin, mehCppLiteralStage1SrcMainCpp215);
			std::size_t start = 0;
			while (start <= triples.size()) {
				const std::size_t comma = triples.find(',', start);
				const std::string candidate = triples.substr(start, comma == std::string::npos ? std::string::npos : comma - start);
				if (!candidate.empty() && (candidate == spec.triple || candidate == meh::targetArch(spec))) return plugin;
				if (comma == std::string::npos) break;
				start = comma + 1;
			}
			if (meh::pluginProvides(plugin, mehCppLiteralStage1SrcMainCpp347) == meh::targetArch(spec)) return plugin;
		}
	}
	// A bare architecture name (e.g. `riscv64`) also selects a toolchain.
	for (const auto &plugin : catalog) {
		if (plugin.type != mehCppLiteralStage1SrcMainCpp346) continue;
		if (!requestedArch.empty() && meh::pluginProvides(plugin, mehCppLiteralStage1SrcMainCpp347) == requestedArch) return plugin;
	}
	error = mehCppLiteralStage1SrcMainCpp348 + argument + mehCppLiteralStage1SrcMainCpp349;
	return {};
}

// `meh tool` manages the compiler's downloadable components (plugins): the
// bundled catalog plus anything installed under the plugin directory. A
// toolchain plugin makes `meh build -T <target>` work without the OS package
// manager: its sysroot supplies the target libraries for Clang and LLD.
int toolCommand(const std::vector<std::string> &arguments) {
	const auto usage = []() {
		std::cerr << mehCppLiteralStage1SrcMainCpp350
			<< mehCppLiteralStage1SrcMainCpp351
			<< mehCppLiteralStage1SrcMainCpp352
			<< mehCppLiteralStage1SrcMainCpp353
			<< mehCppLiteralStage1SrcMainCpp354
			<< mehCppLiteralStage1SrcMainCpp355;
		return 1;
	};
	if (arguments.empty()) return usage();
	const std::string &command = arguments[0];
	const auto rest = std::vector<std::string>(arguments.begin() + 1, arguments.end());

	if (command == mehCppLiteralStage1SrcMainCpp356) {
		const auto catalog = meh::allPlugins();
		std::cout << mehCppLiteralStage1SrcMainCpp357 << catalog.size() << mehCppLiteralStage1SrcMainCpp358 << meh::pluginRoot().string() << mehCppLiteralStage1SrcMainCpp359;
		for (const auto &plugin : catalog) {
			const auto installed = meh::installedPlugin(plugin.id);
			const std::string status = installed ? mehCppLiteralStage1SrcMainCpp360 : (plugin.bundled ? mehCppLiteralStage1SrcMainCpp361 : mehCppLiteralStage1SrcMainCpp362);
			std::cout << mehCppLiteralStage1SrcMainCpp363 << plugin.id << mehCppLiteralStage1SrcMainCpp363 << plugin.type << mehCppLiteralStage1SrcMainCpp363 << plugin.version
				<< mehCppLiteralStage1SrcMainCpp364 << status << mehCppLiteralStage1SrcMainCpp365
				<< (plugin.host.empty() || plugin.host == mehCppLiteralStage1SrcMainCpp366 ? mehCppLiteralStage1SrcMainCpp076 : mehCppLiteralStage1SrcMainCpp367 + plugin.host)
				<< '\n';
		}
		if (catalog.empty()) std::cout << mehCppLiteralStage1SrcMainCpp368;
		return 0;
	}

	if (command == mehCppLiteralStage1SrcMainCpp369) {
		std::string overrideUrl;
		std::string overrideSha256;
		std::vector<std::string> positional;
		for (std::size_t index = 0; index < rest.size(); ++index) {
			const std::string &token = rest[index];
			if (token == mehCppLiteralStage1SrcMainCpp370 && index + 1 < rest.size()) overrideUrl = rest[++index];
			else if (token == mehCppLiteralStage1SrcMainCpp371 && index + 1 < rest.size()) overrideSha256 = rest[++index];
			else if (token.rfind(mehCppLiteralStage1SrcMainCpp151, 0) == 0) return usage();
			else positional.push_back(token);
		}
		if (positional.size() != 1) return usage();
		std::string error;
		meh::Plugin plugin = resolveToolPlugin(positional[0], error);
		if (plugin.id.empty()) {
			std::cerr << mehCppLiteralStage1SrcMainCpp217 << error << '\n';
			return 1;
		}
		// --url/--sha256 override the catalog source, so a pinned build or a
		// local mirror (e.g. a test server) can stand in for the recorded one.
		if (!overrideUrl.empty()) {
			plugin.url = overrideUrl;
			if (!overrideSha256.empty()) plugin.sha256 = overrideSha256;
			else plugin.sha256.clear();
		}
		if (meh::installedPlugin(plugin.id)) {
			std::cout << mehCppLiteralStage1SrcMainCpp372 << plugin.id << mehCppLiteralStage1SrcMainCpp373;
			return 0;
		}
		std::cout << mehCppLiteralStage1SrcMainCpp374 << plugin.id << mehCppLiteralStage1SrcMainCpp375 << plugin.version << mehCppLiteralStage1SrcMainCpp376 << plugin.url << mehCppLiteralStage1SrcMainCpp377;
		const std::string result = meh::installPlugin(plugin);
		if (!result.empty()) {
			std::cerr << mehCppLiteralStage1SrcMainCpp217 << result << '\n';
			return 1;
		}
		std::cout << mehCppLiteralStage1SrcMainCpp378 << plugin.id << mehCppLiteralStage1SrcMainCpp379 << (meh::pluginRoot() / (plugin.id + mehCppLiteralStage1SrcMainCpp324 + plugin.version)).string() << '\n';
		return 0;
	}

	if (command == mehCppLiteralStage1SrcMainCpp380) {
		if (rest.size() != 1) return usage();
		const std::string result = meh::removePlugin(rest[0]);
		if (!result.empty()) {
			std::cerr << mehCppLiteralStage1SrcMainCpp217 << result << '\n';
			return 1;
		}
		std::cout << mehCppLiteralStage1SrcMainCpp381 << rest[0] << '\n';
		return 0;
	}

	if (command == mehCppLiteralStage1SrcMainCpp382) {
		if (rest.size() > 1) return usage();
		const auto catalog = meh::allPlugins();
		const bool single = rest.size() == 1;
		for (const auto &plugin : catalog) {
			if (single && plugin.id != rest[0]) continue;
			const auto installed = meh::installedPlugin(plugin.id);
			if (!installed) {
				if (single) {
					std::cout << plugin.id << mehCppLiteralStage1SrcMainCpp383;
					return 0;
				}
				std::cout << mehCppLiteralStage1SrcMainCpp363 << plugin.id << mehCppLiteralStage1SrcMainCpp383;
				continue;
			}
			const bool healthy = meh::pluginHealthy(*installed);
			const bool hostMatch = meh::pluginHostMatches(*installed);
			std::cout << plugin.id << mehCppLiteralStage1SrcMainCpp324 << plugin.version << mehCppLiteralStage1SrcMainCpp298 << (healthy ? mehCppLiteralStage1SrcMainCpp384 : mehCppLiteralStage1SrcMainCpp385)
				<< (hostMatch ? mehCppLiteralStage1SrcMainCpp076 : mehCppLiteralStage1SrcMainCpp386) << mehCppLiteralStage1SrcMainCpp387 << installed->installPath << '\n';
			if (single) return 0;
		}
		if (single) {
			std::cerr << mehCppLiteralStage1SrcMainCpp388 << rest[0] << mehCppLiteralStage1SrcMainCpp228;
			return 1;
		}
		return 0;
	}

	return usage();
}

} // namespace

int main(int argc, char **argv) {
	// Version and help are accepted in the command position only.
	if (argc >= 2) {
		const std::string first = argv[1];
		if (first == mehCppLiteralStage1SrcMainCpp389 || first == mehCppLiteralStage1SrcMainCpp390) {
			std::cout << mehCppLiteralStage1SrcMainCpp001 << MEH_VERSION << '\n';
			return 0;
		}
		if (first == mehCppLiteralStage1SrcMainCpp392 || first == mehCppLiteralStage1SrcMainCpp393) {
			usage();
			return 0;
		}
	}
	if (argc < 2) {
		usage();
		return 1;
	}
	const std::string command = argv[1];
	if (command != mehCppLiteralStage1SrcMainCpp176 && command != mehCppLiteralStage1SrcMainCpp394 && command != mehCppLiteralStage1SrcMainCpp190 && command != mehCppLiteralStage1SrcMainCpp075 && command != mehCppLiteralStage1SrcMainCpp300 && command != mehCppLiteralStage1SrcMainCpp332 && command != mehCppLiteralStage1SrcMainCpp395 && command != mehCppLiteralStage1SrcMainCpp426) {
		usage();
		return 1;
	}
	if (command == mehCppLiteralStage1SrcMainCpp395) {
		std::vector<std::string> arguments;
		for (int index = 2; index < argc; ++index) arguments.push_back(argv[index]);
		return toolCommand(arguments);
	}

	BuildOptions options;
	options.command = command;
	options.compilerPath = meh::executablePath(argv[0]);
	std::string sourcePath;
	for (int index = 2; index < argc; ++index) {
		const std::string argument = argv[index];
		if (argument == mehCppLiteralStage1SrcMainCpp262 && index + 1 < argc) options.outputPath = argv[++index];
		else if (argument == mehCppLiteralStage1SrcMainCpp396 || argument == mehCppLiteralStage1SrcMainCpp397) options.force = true;
		else if (argument == mehCppLiteralStage1SrcMainCpp398) options.asan = true;
		else if (argument == mehCppLiteralStage1SrcMainCpp399) options.ubsan = true;
		else if (argument == mehCppLiteralStage1SrcMainCpp400 && index + 1 < argc) {
			meh::TargetSpec spec;
			std::string error;
			if (!meh::parseTarget(argv[++index], spec, error)) {
				std::cerr << mehCppLiteralStage1SrcMainCpp401 << error << '\n';
				return 1;
			}
			options.targetSpec = spec;
		} else if (argument == "--macos-version" && index + 1 < argc) options.macosVersion = argv[++index];
		else if (argument == mehCppLiteralStage1SrcMainCpp402 && index + 1 < argc) options.sysroot = argv[++index];
		else if (argument == mehCppLiteralStage1SrcMainCpp403 && index + 1 < argc) options.linker = argv[++index];
		else if (argument == "--stdlib" && index + 1 < argc) options.stdlibPath = argv[++index];
		else if (argument == mehCppLiteralStage1SrcMainCpp404) options.staticLink = true;
		else if (argument == mehCppLiteralStage1SrcMainCpp405) { options.optLevel = meh::OptLevel::O2; options.optExplicit = true; }
		else if (argument == mehCppLiteralStage1SrcMainCpp406) { options.optLevel = meh::OptLevel::O0; options.optExplicit = true; }
		else if (argument == mehCppLiteralStage1SrcMainCpp407) { options.optLevel = meh::OptLevel::O1; options.optExplicit = true; }
		else if (argument == mehCppLiteralStage1SrcMainCpp408) { options.optLevel = meh::OptLevel::O2; options.optExplicit = true; }
		else if (argument == mehCppLiteralStage1SrcMainCpp409) { options.optLevel = meh::OptLevel::O3; options.optExplicit = true; }
		else if (argument == mehCppLiteralStage1SrcMainCpp410) { options.optLevel = meh::OptLevel::Os; options.optExplicit = true; }
		else if (argument == mehCppLiteralStage1SrcMainCpp411) options.debug = true;
		else if (argument == mehCppLiteralStage1SrcMainCpp412) options.profileSymbols = true;
		else if (argument == mehCppLiteralStage1SrcMainCpp413) options.debug = false;
		else if (argument == "--workers" || argument.rfind("--workers=", 0) == 0) {
			std::string value;
			if (argument == "--workers") {
				if (index + 1 >= argc) { std::cerr << "error: --workers requires a value (1-256)\n"; return 1; }
				value = argv[++index];
			} else value = argument.substr(10);
			try {
				size_t consumed = 0;
				const auto parsed = std::stoll(value, &consumed);
				if (consumed != value.size() || parsed < 1 || parsed > 256) throw std::invalid_argument("range");
				options.fixedWorkers = parsed;
			} catch (...) {
				std::cerr << "error: invalid --workers value; expected an integer from 1 to 256\n";
				return 1;
			}
		}
		else if (argument.rfind(mehCppLiteralStage1SrcMainCpp151, 0) == 0) { usage(); return 1; }
		else if (sourcePath.empty()) sourcePath = argument;
		else { usage(); return 1; }
	}
	if (!options.macosVersion.empty()) {
		if (!options.targetSpec) {
			meh::TargetSpec spec;
			std::string error;
			if (!meh::parseTarget(meh::hostOsName() + "/" + meh::hostArch(), spec, error) || !meh::setMacosDeploymentTarget(spec, options.macosVersion, error)) {
				std::cerr << "error: " << error << '\n'; return 1;
			}
			options.targetSpec = spec;
		} else {
			std::string error;
			if (!meh::setMacosDeploymentTarget(*options.targetSpec, options.macosVersion, error)) { std::cerr << "error: " << error << '\n'; return 1; }
		}
	} else if (options.targetSpec && meh::targetIsApple(*options.targetSpec)) {
		std::string error;
		if (!meh::applyDefaultMacosDeploymentTarget(*options.targetSpec, error)) { std::cerr << "error: " << error << '\n'; return 1; }
	} else if (!options.targetSpec && meh::hostOsName() == "darwin") {
		meh::TargetSpec spec;
		std::string error;
		if (!meh::parseTarget(meh::hostOsName() + "/" + meh::hostArch(), spec, error)) { std::cerr << "error: " << error << '\n'; return 1; }
		options.targetSpec = spec;
	}
	if (sourcePath.empty()) sourcePath = mehCppLiteralStage1SrcMainCpp196;
	if (command == mehCppLiteralStage1SrcMainCpp075 && std::filesystem::is_directory(sourcePath)) {
		reportBootstrapPhase(sourcePath, mehCppLiteralStage1SrcMainCpp436);
	}
	if (command == mehCppLiteralStage1SrcMainCpp332) {
		// Doctor reports a missing stdlib rather than aborting, so resolve it
		// here and let the report show the result.
		const auto doctorStdlib = meh::findStdlibDir(argv[0], options.stdlibPath);
		return doctor(options, doctorStdlib ? *doctorStdlib : std::filesystem::path{});
	}

	const auto stdlibDir = meh::findStdlibDir(argv[0], options.stdlibPath);
	if (!stdlibDir) {
		std::cerr << mehCppLiteralStage1SrcMainCpp417;
		return 1;
	}
	const auto stdlibVersion = meh::stdlibVersion(*stdlibDir, !options.stdlibPath.empty());
	const std::string compatibility = meh::stdlibCompatibilityError(stdlibVersion, MEH_VERSION);
	if (!compatibility.empty()) {
		std::cerr << mehCppLiteralStage1SrcMainCpp418 << stdlibDir->string() << mehCppLiteralStage1SrcMainCpp228;
		std::cerr << mehCppLiteralStage1SrcMainCpp442 << compatibility << '\n';
		std::cerr << mehCppLiteralStage1SrcMainCpp443;
		return 1;
	}
	options.stdlibDir = *stdlibDir;
	if (command == mehCppLiteralStage1SrcMainCpp300) {
		if (std::filesystem::is_directory(sourcePath)) return runMehkProject(sourcePath, options);
		return 0;
	}
	if (command == mehCppLiteralStage1SrcMainCpp426) {
		return bootstrapInstall(sourcePath, options);
	}
	if (command == mehCppLiteralStage1SrcMainCpp075 && sourcePath == mehCppLiteralStage1SrcMainCpp369
		&& !std::filesystem::exists(sourcePath)) {
		return bootstrapInstall(std::filesystem::current_path(), options);
	}

	if (command == mehCppLiteralStage1SrcMainCpp394) {
		// A raw parse of one file: the canonical syntax dump against which the
		// syntax module's own parser is diffed. @inc stays unresolved and enum
		// references unrewritten, so the two dumps are comparable.
		if (std::filesystem::is_directory(sourcePath)) {
			std::cerr << mehCppLiteralStage1SrcMainCpp423;
			return 1;
		}
		std::string source;
		if (!readFile(sourcePath, source)) {
			std::cerr << sourcePath << mehCppLiteralStage1SrcMainCpp273;
			return 1;
		}
		meh::Diagnostics diagnostics;
		meh::Lexer lexer(sourcePath, source, diagnostics);
		meh::Parser parser(lexer.lex(), diagnostics, std::filesystem::path(sourcePath).parent_path(), nullptr, {}, {}, {});
		parser.setRawParse(true);
		meh::Program program = parser.parse();
		if (diagnostics.hasErrors()) return printDiagnostics(diagnostics);
		meh::dumpAst(std::cout, program);
		return 0;
	}

	if (std::filesystem::is_directory(sourcePath)) {
		// A stage1 compiler is the seed for the repository's self-hosted build.
		// Tell the root controller which side of the hand-off it is on; stage2
		// must continue through the normal tools build.
#ifdef MEH_PREFIX
		if (command == mehCppLiteralStage1SrcMainCpp075 && isCompilerBootstrapProject(sourcePath)) {
			setenv("MEH_STAGE1", "1", 1);
		}
#endif
		return runMehkProject(sourcePath, options);
	}
	return buildOne(nullptr, sourcePath, options, {});
}
