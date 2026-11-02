#include "usage.h"

#include "meh_version.h"

#include <iostream>

namespace meh {

int usage() {
	std::cerr << "meh " << MEH_VERSION << " - the Meh language compiler\n\n"
		<< "Usage:\n  meh <command> [<file.meh> | <project dir>] [options]\n\n"
		<< "Commands:\n"
		<< "  check      Type-check a file or project, reporting unused\n"
		<< "             declarations, and print a summary without emitting code\n"
		<< "  dump-ast   Print a canonical tree dump of a single file's parsed\n"
		<< "             syntax, with @inc left unresolved. The format matches\n"
		<< "             the syntax module's own dump, so the two can be diffed\n"
		<< "  emit-ir    Emit LLVM IR for a source file\n"
		<< "  build      Compile and link a native executable, or archive a\n"
		<< "             .lib for a project with no entry point\n"
		<< "  install    Build and install the self-hosted compiler and tools\n"
		<< "  clean [dir] Run the mehkfile clean action for a project.\n"
		<< "             Without a mehkfile the command does nothing.\n"
		<< "  tool       Manage downloadable components (plugins)\n"
		<< "  doctor     Check the toolchain and embedded runtime\n"
		<< "  -v, --version   Print the compiler version and exit\n\n"
		<< "Arguments:\n"
		<< "  <file.meh>    A single Meh source file.\n"
		<< "  <project dir> A directory with a mehkfile. Without an\n"
		<< "                argument the project in the current directory is used.\n\n"
		<< "Options:\n"
		<< "  -o <path>     Write the output to <path> instead of the default\n"
		<< "  -F, --force   Overwrite an existing output file\n"
		<< "  --asan        Link the program against AddressSanitizer\n"
		<< "  --ubsan       Check signed integer arithmetic\n"
		<< "  -O0 -O1 -O2 -O3 -Os  Select the optimisation level\n"
		<< "  -g             Emit DWARF debug information\n"
		<< "  -T <target>    Select an OS/arch target or raw triple\n"
		<< "  --macos-version <major[.minor]>  Set the macOS deployment target\n"
		<< "  --sysroot <path>  Set a target system root\n"
		<< "  --linker <ld>  Use a target linker\n"
		<< "  --static       Link statically\n"
		<< "  --workers <n>  Fix scheduler workers (1-256; omit for dynamic)\n"
		<< "  --stdlib <path>  Select the standard library root\n";
	return 1;
}

}
