namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAstcloneCpp001[] = "meh: internal error: cannot clone %s (unhandled AST node kind %s)\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAstcloneCpp002[] = "expression";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAstcloneCpp003[] = "statement";
}

#include "astclone.h"

#include <cstdio>
#include <cstdlib>
#include <typeinfo>

namespace meh {

// Fails loudly when the clone dispatch misses an AST node kind: a silent
// nullptr here would be dereferenced later in codegen, so an unhandled node
// is a compiler bug and must surface at the point it happens.
template <typename Node>
[[noreturn]] void unreachableClone(const char *what, const Node &node) {
	std::fprintf(stderr, mehCppLiteralStage1SrcAstcloneCpp001, what, typeid(node).name());
	std::abort();
}

std::string substituteType(const std::string &type, const TypeSubstitution &binds) {
	std::string out;
	out.reserve(type.size());
	for (std::size_t index = 0; index < type.size();) {
		const char c = type[index];
		if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == '_') {
			const auto start = index;
			while (index < type.size() && ((type[index] >= 'a' && type[index] <= 'z') || (type[index] >= 'A' && type[index] <= 'Z')
				|| (type[index] >= '0' && type[index] <= '9') || type[index] == '_')) ++index;
			const auto identifier = type.substr(start, index - start);
			const auto found = binds.find(identifier);
			if (found != binds.end()) out += found->second;
			else out += identifier;
		} else {
			out += c;
			++index;
		}
	}
	return out;
}

namespace {

std::string expressionTypeSpelling(const Expr &expression) {
	if (const auto *name = dynamic_cast<const NameExpr *>(&expression)) return name->name;
	if (const auto *member = dynamic_cast<const MemberExpr *>(&expression)) {
		auto object = expressionTypeSpelling(*member->object);
		return object.empty() ? std::string{} : object + "." + member->name;
	}
	return {};
}

MatchCase cloneCase(const MatchCase &case_, const TypeSubstitution &binds) {
	MatchCase out;
	out.isDefault = case_.isDefault;
	out.pattern = case_.pattern;
	out.binding = case_.binding;
	out.bindings = case_.bindings;
	out.typeName = case_.typeName;
	for (const auto &value : case_.values) out.values.push_back(cloneExpression(*value, binds));
	out.body = cloneStatements(case_.body, binds);
	if (case_.result != nullptr) out.result = cloneExpression(*case_.result, binds);
	return out;
}

} // namespace

ExprPtr cloneExpression(const Expr &expression, const TypeSubstitution &binds) {
	if (const auto *node = dynamic_cast<const IntegerExpr *>(&expression)) {
		auto value = std::make_unique<IntegerExpr>(node->value);
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const FloatExpr *>(&expression)) {
		auto value = std::make_unique<FloatExpr>(node->value);
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const StringExpr *>(&expression)) {
		auto value = std::make_unique<StringExpr>(node->value);
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const BooleanExpr *>(&expression)) {
		auto value = std::make_unique<BooleanExpr>(node->value);
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const NilExpr *>(&expression)) {
		auto value = std::make_unique<NilExpr>();
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const NameExpr *>(&expression)) {
		auto value = std::make_unique<NameExpr>(node->name);
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const UnaryExpr *>(&expression)) {
		auto value = std::make_unique<UnaryExpr>(node->op, cloneExpression(*node->operand, binds));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const BinaryExpr *>(&expression)) {
		auto value = std::make_unique<BinaryExpr>(node->op, cloneExpression(*node->left, binds), cloneExpression(*node->right, binds));
		value->requirements = node->requirements;
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const CallExpr *>(&expression)) {
		std::vector<ExprPtr> arguments;
		for (const auto &argument : node->arguments) arguments.push_back(cloneExpression(*argument, binds));
		auto value = std::make_unique<CallExpr>(node->name, std::move(arguments));
		for (const auto &argument : node->typeArguments) value->typeArguments.push_back(substituteType(argument, binds));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const NewExpr *>(&expression)) {
		std::vector<ExprPtr> arguments;
		for (const auto &argument : node->arguments) arguments.push_back(cloneExpression(*argument, binds));
		auto value = std::make_unique<NewExpr>(substituteType(node->typeName, binds), std::move(arguments));
		value->allocator = node->allocator;
		for (const auto &literal : node->literals) {
			value->literals.push_back({cloneExpression(*literal.first, binds), cloneExpression(*literal.second, binds)});
		}
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const ListExpr *>(&expression)) {
		std::vector<ExprPtr> elements;
		for (const auto &element : node->elements) elements.push_back(cloneExpression(*element, binds));
		auto value = std::make_unique<ListExpr>(std::move(elements));
		value->elementType = substituteType(node->elementType, binds);
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const MemberExpr *>(&expression)) {
		auto value = std::make_unique<MemberExpr>(cloneExpression(*node->object, binds), node->name);
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const MemberCallExpr *>(&expression)) {
		std::vector<ExprPtr> arguments;
		for (const auto &argument : node->arguments) arguments.push_back(cloneExpression(*argument, binds));
		auto value = std::make_unique<MemberCallExpr>(cloneExpression(*node->object, binds), node->name, std::move(arguments));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const LambdaExpr *>(&expression)) {
		auto value = std::make_unique<LambdaExpr>();
		for (const auto &parameter : node->parameters) {
			value->parameters.push_back(Parameter{parameter.name, substituteType(parameter.type, binds)});
		}
		for (const auto &returnType : node->returnTypes) value->returnTypes.push_back(substituteType(returnType, binds));
		value->body = cloneStatements(node->body, binds);
		value->className = node->className;
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const IndirectCallExpr *>(&expression)) {
		std::vector<ExprPtr> arguments;
		for (const auto &argument : node->arguments) arguments.push_back(cloneExpression(*argument, binds));
		auto value = std::make_unique<IndirectCallExpr>(cloneExpression(*node->callee, binds), std::move(arguments));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const MatchExpr *>(&expression)) {
		std::vector<MatchCase> cases;
		for (const auto &case_ : node->cases) cases.push_back(cloneCase(case_, binds));
		auto value = std::make_unique<MatchExpr>(cloneExpression(*node->subject, binds));
		value->cases = std::move(cases);
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const CoroutineExpr *>(&expression)) {
		auto value = std::make_unique<CoroutineExpr>(cloneExpression(*node->call, binds));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const ReceiveExpr *>(&expression)) {
		auto value = std::make_unique<ReceiveExpr>(cloneExpression(*node->channel, binds));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const ColonSubscriptExpr *>(&expression)) {
		auto assertedType = substituteType(node->assertedType, binds);
		if (assertedType.empty() && node->high != nullptr) {
			const auto spelling = expressionTypeSpelling(*node->high);
			if (binds.find(spelling) != binds.end()) assertedType = substituteType(spelling, binds);
		}
		auto value = std::make_unique<ColonSubscriptExpr>(cloneExpression(*node->object, binds), cloneExpression(*node->index, binds), node->high == nullptr ? nullptr : cloneExpression(*node->high, binds), std::move(assertedType));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const IndexExpr *>(&expression)) {
		auto value = std::make_unique<IndexExpr>(cloneExpression(*node->object, binds), cloneExpression(*node->index, binds), substituteType(node->assertedType, binds));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const SliceExpr *>(&expression)) {
		auto value = std::make_unique<SliceExpr>(cloneExpression(*node->object, binds), cloneExpression(*node->low, binds), cloneExpression(*node->high, binds));
		value->location = node->location;
		return value;
	}
	unreachableClone(mehCppLiteralStage1SrcAstcloneCpp002, expression);
}

std::vector<StatementPtr> cloneStatements(const std::vector<StatementPtr> &statements, const TypeSubstitution &binds) {
	std::vector<StatementPtr> out;
	out.reserve(statements.size());
	for (const auto &statement : statements) out.push_back(cloneStatement(*statement, binds));
	return out;
}

StatementPtr cloneStatement(const Statement &statement, const TypeSubstitution &binds) {
	if (const auto *node = dynamic_cast<const ExpressionStatement *>(&statement)) {
		auto value = std::make_unique<ExpressionStatement>(cloneExpression(*node->expression, binds));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const VariableStatement *>(&statement)) {
		// The collection-iteration form `for x = xs` moves the value out of the
		// initialiser into ForStatement::list, leaving a legitimate null.
		ExprPtr clonedValue = node->value != nullptr ? cloneExpression(*node->value, binds) : nullptr;
		auto cloned = std::make_unique<VariableStatement>(node->name, substituteType(node->declaredType, binds), node->constant, std::move(clonedValue));
		cloned->location = node->location;
		return cloned;
	}
	if (const auto *node = dynamic_cast<const AssignmentStatement *>(&statement)) {
		auto value = std::make_unique<AssignmentStatement>(cloneExpression(*node->target, binds), cloneExpression(*node->value, binds));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const MultiValueStatement *>(&statement)) {
		auto value = std::make_unique<MultiValueStatement>(node->names, static_cast<ExprPtr>(nullptr));
		if (node->call) value->call = cloneExpression(*node->call, binds);
		for (const auto &expression : node->pack) value->pack.push_back(cloneExpression(*expression, binds));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const ReturnStatement *>(&statement)) {
		std::vector<ExprPtr> values;
		for (const auto &value : node->values) values.push_back(cloneExpression(*value, binds));
		auto value = std::make_unique<ReturnStatement>(std::move(values));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const IfStatement *>(&statement)) {
		auto value = std::make_unique<IfStatement>(cloneExpression(*node->condition, binds), cloneStatements(node->thenBody, binds), cloneStatements(node->elseBody, binds));
		value->sharedVariables = node->sharedVariables;
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const ForStatement *>(&statement)) {
		auto value = std::make_unique<ForStatement>();
		value->condition = node->condition != nullptr ? cloneExpression(*node->condition, binds) : nullptr;
		value->rangeEnd = node->rangeEnd != nullptr ? cloneExpression(*node->rangeEnd, binds) : nullptr;
		value->list = node->list != nullptr ? cloneExpression(*node->list, binds) : nullptr;
		value->init = node->init != nullptr ? cloneStatement(*node->init, binds) : nullptr;
		value->post = node->post != nullptr ? cloneStatement(*node->post, binds) : nullptr;
		value->body = cloneStatements(node->body, binds);
		value->location = node->location;
		return value;
	}
	if (dynamic_cast<const BreakStatement *>(&statement) != nullptr) {
		auto value = std::make_unique<BreakStatement>();
		value->location = statement.location;
		return value;
	}
	if (dynamic_cast<const ContinueStatement *>(&statement) != nullptr) {
		auto value = std::make_unique<ContinueStatement>();
		value->location = statement.location;
		return value;
	}
	if (const auto *node = dynamic_cast<const CompoundStatement *>(&statement)) {
		auto value = std::make_unique<CompoundStatement>(cloneExpression(*node->target, binds), node->op, cloneExpression(*node->value, binds));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const MatchStatement *>(&statement)) {
		std::vector<MatchCase> cases;
		for (const auto &case_ : node->cases) cases.push_back(cloneCase(case_, binds));
		auto value = std::make_unique<MatchStatement>(cloneExpression(*node->subject, binds));
		value->cases = std::move(cases);
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const BlockStatement *>(&statement)) {
		auto value = std::make_unique<BlockStatement>(cloneStatements(node->body, binds));
		value->pooled = node->pooled;
		value->unsafe = node->unsafe;
		value->poolName = node->poolName;
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const DeferStatement *>(&statement)) {
		auto value = std::make_unique<DeferStatement>();
		value->each = node->each;
		value->inner = node->inner != nullptr ? cloneStatement(*node->inner, binds) : nullptr;
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const SendStatement *>(&statement)) {
		auto value = std::make_unique<SendStatement>(cloneExpression(*node->channel, binds), cloneExpression(*node->value, binds));
		value->location = node->location;
		return value;
	}
	if (const auto *node = dynamic_cast<const SelectStatement *>(&statement)) {
		auto value = std::make_unique<SelectStatement>();
		for (const auto &case_ : node->cases) {
			SelectCase selectCase;
			selectCase.kind = case_.kind;
			selectCase.channel = case_.channel != nullptr ? cloneExpression(*case_.channel, binds) : nullptr;
			selectCase.value = case_.value != nullptr ? cloneExpression(*case_.value, binds) : nullptr;
			selectCase.destName = case_.destName;
			selectCase.body = cloneStatements(case_.body, binds);
			value->cases.push_back(std::move(selectCase));
		}
		value->location = node->location;
		return value;
	}
	unreachableClone(mehCppLiteralStage1SrcAstcloneCpp003, statement);
}

} // namespace meh
