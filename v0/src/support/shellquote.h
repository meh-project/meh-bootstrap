namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcShellquoteH001[] = "'";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcShellquoteH002[] = "'\\''";
}

#pragma once

#include <string>

// Wraps a value in single quotes for POSIX shells, escaping any embedded
// quotes with the '\'' sequence, so a user-controlled string cannot inject
// shell metacharacters or break out of an argument.
inline std::string shellQuote(const std::string &value) {
	std::string quoted = mehCppLiteralStage1SrcShellquoteH001;
	for (const char character : value) {
		if (character == '\'') quoted += mehCppLiteralStage1SrcShellquoteH002;
		else quoted += character;
	}
	return quoted + mehCppLiteralStage1SrcShellquoteH001;
}
