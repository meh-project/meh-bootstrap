namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcDiagnosticsCpp001[] = ": error: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcDiagnosticsCpp002[] = ": warning: ";
}

#include "diagnostics.h"

#include <sstream>

namespace meh {

void Diagnostics::error(const SourceLocation &location, const std::string &message) {
	std::ostringstream output;
	output << location.file << ':' << location.line << ':' << location.column << mehCppLiteralStage1SrcDiagnosticsCpp001 << message;
	errors_.push_back(output.str());
}

void Diagnostics::warning(const SourceLocation &location, const std::string &message) {
	std::ostringstream output;
	output << location.file << ':' << location.line << ':' << location.column << mehCppLiteralStage1SrcDiagnosticsCpp002 << message;
	warnings_.push_back(output.str());
}

} // namespace meh
