namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenFormatInc001[] = "true";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenFormatInc002[] = "false";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenFormatInc003[] = "nil";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenFormatInc004[] = "{}";
}

// Compile-time folding for the format/print family.

// unescapeFmtPercent turns the format engine's %% escape back into a single
// percent for literal format strings emitted directly (the engine's only
// percent special case).
static std::string unescapeFmtPercent(const std::string &value) {
	std::string out;
	out.reserve(value.size());
	for (std::size_t index = 0; index < value.size(); ++index) {
		out += value[index];
		if (value[index] == '%' && index + 1 < value.size() && value[index + 1] == '%') ++index;
	}
	return out;
}

// foldFmt renders a constant format()/print call at compile time. Only nil,
// bool and string literal arguments with plain {} placeholders are folded so
// the result can never diverge from the runtime renderer; numbers, explicit
// specs, colour and time tokens defer to the engine. Returns whether the call
// was fully constant.
static bool foldFmt(const std::string &format, const std::vector<ExprPtr> &arguments, std::string &out) {
	std::vector<std::string> args;
	for (std::size_t i = 1; i < arguments.size(); ++i) {
		if (const auto *lit = dynamic_cast<const StringExpr *>(arguments[i].get())) args.push_back(lit->value);
		else if (const auto *boolean = dynamic_cast<const BooleanExpr *>(arguments[i].get())) args.push_back(boolean->value ? mehCppLiteralStage1SrcCodegenFormatInc001 : mehCppLiteralStage1SrcCodegenFormatInc002);
		else if (dynamic_cast<const NilExpr *>(arguments[i].get())) args.push_back(mehCppLiteralStage1SrcCodegenFormatInc003);
		else return false;
	}
	out.clear();
	out.reserve(format.size());
	std::size_t arg = 0;
	for (std::size_t i = 0; i < format.size();) {
		const char c = format[i];
		if (c == '{') {
			if (i + 1 < format.size() && format[i + 1] == '{') { out += '{'; i += 2; continue; }
			std::size_t close = format.find('}', i + 1);
			if (close == std::string::npos) { out += '{'; ++i; continue; }
			if (close != i + 1) return false;
			i = close + 1;
			if (arg >= args.size()) { out += mehCppLiteralStage1SrcCodegenFormatInc004; continue; }
			out += args[arg++];
			continue;
		}
		if (c == '}') {
			if (i + 1 < format.size() && format[i + 1] == '}') { out += '}'; i += 2; continue; }
			out += '}'; ++i; continue;
		}
		if (c == '%' && i + 1 < format.size() && format[i + 1] == '%') { out += '%'; i += 2; continue; }
		out += c; ++i;
	}
	return true;
}
