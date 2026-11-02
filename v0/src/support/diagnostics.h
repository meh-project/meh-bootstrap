#pragma once

#include "token.h"

#include <string>
#include <vector>

namespace meh {

class Diagnostics {
public:
	void error(const SourceLocation &location, const std::string &message);
	void warning(const SourceLocation &location, const std::string &message);
	bool hasErrors() const { return !errors_.empty(); }
	const std::vector<std::string> &errors() const { return errors_; }
	bool hasWarnings() const { return !warnings_.empty(); }
	const std::vector<std::string> &warnings() const { return warnings_; }

private:
	std::vector<std::string> errors_;
	std::vector<std::string> warnings_;
};

} // namespace meh
