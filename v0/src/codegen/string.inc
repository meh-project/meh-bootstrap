namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenStringInc001[] = "string";
}

// String-concatenation shape analysis used by the expression lowerer.

// Matches the left-associative chain `name + a + b + ...` so it can be lowered to amortised
// in-place appends instead of quadratic copies. Collects the right operands in evaluation order.
static bool collectAppendOperands(const Expr &expression, const std::string &name, std::vector<const Expr *> &operands) {
	if (dynamic_cast<const NameExpr *>(&expression) != nullptr) return static_cast<const NameExpr &>(expression).name == name;
	if (const auto *binary = dynamic_cast<const BinaryExpr *>(&expression)) {
		if (binary->op != TokenKind::Plus) return false;
		if (!collectAppendOperands(*binary->left, name, operands)) return false;
		operands.push_back(binary->right.get());
		return true;
	}
	return false;
}

// Returns every operand of a plus chain in evaluation order. The caller uses
// staticType to ensure this is a string chain before applying string lowering.
static void collectConcatOperands(const Expr &expression, std::vector<const Expr *> &operands) {
	if (const auto *binary = dynamic_cast<const BinaryExpr *>(&expression); binary != nullptr && binary->op == TokenKind::Plus) {
		collectConcatOperands(*binary->left, operands);
		collectConcatOperands(*binary->right, operands);
		return;
	}
	operands.push_back(&expression);
}

static bool collectPrependOperands(const Expr &expression, const std::string &name, std::vector<const Expr *> &operands) {
	if (const auto *named = dynamic_cast<const NameExpr *>(&expression)) return named->name == name;
	if (const auto *binary = dynamic_cast<const BinaryExpr *>(&expression); binary != nullptr && binary->op == TokenKind::Plus) {
		std::vector<const Expr *> suffix;
		if (!collectPrependOperands(*binary->right, name, suffix)) return false;
		collectConcatOperands(*binary->left, operands);
		operands.insert(operands.end(), suffix.begin(), suffix.end());
		return true;
	}
	return false;
}

static bool isSimpleStringConcatFunction(const Function &function) {
	if (function.isExtern || function.parameters.size() != 2 || function.returnTypes.size() != 1
		|| function.parameters[0].type != mehCppLiteralStage1SrcCodegenStringInc001 || function.parameters[1].type != mehCppLiteralStage1SrcCodegenStringInc001 || function.returnTypes[0] != mehCppLiteralStage1SrcCodegenStringInc001
		|| function.body.size() != 1) return false;
	const auto *statement = dynamic_cast<const ReturnStatement *>(function.body[0].get());
	if (statement == nullptr || statement->values.size() != 1) return false;
	const auto *binary = dynamic_cast<const BinaryExpr *>(statement->values[0].get());
	if (binary == nullptr || binary->op != TokenKind::Plus) return false;
	const auto *left = dynamic_cast<const NameExpr *>(binary->left.get());
	const auto *right = dynamic_cast<const NameExpr *>(binary->right.get());
	return left != nullptr && right != nullptr && left->name == function.parameters[0].name && right->name == function.parameters[1].name;
}
