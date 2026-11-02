#include "namespaces.h"

#include <cctype>
#include <unordered_map>
#include <unordered_set>

namespace meh {
namespace {
using Names = std::unordered_map<std::string, std::string>;
using Scope = std::unordered_set<std::string>;

class ModuleNames {
	Names types;
	Names constants;
	std::string module;

	static std::string key(const std::string &owner, const std::string &name) {
		return owner + "." + name;
	}

	static std::string replacement(const Names &names, const std::string &owner, const std::string &name) {
		const auto found = names.find(key(owner, name));
		return found == names.end() ? name : found->second;
	}

	void type(std::string &value) {
		std::string result;
		for (std::size_t start = 0; start < value.size();) {
			const auto c = static_cast<unsigned char>(value[start]);
			if (!std::isalnum(c) && c != '_') { result += value[start++]; continue; }
			auto stop = start + 1;
			while (stop < value.size() && (std::isalnum(static_cast<unsigned char>(value[stop])) || value[stop] == '_' || value[stop] == '.')) ++stop;
			auto token = value.substr(start, stop - start);
			const auto dot = token.find('.');
			if (dot == std::string::npos) token = replacement(types, module, token);
			else token = token.substr(0, dot + 1) + replacement(types, token.substr(0, dot), token.substr(dot + 1));
			result += token;
			start = stop;
		}
		value = std::move(result);
	}

	void expressions(std::vector<ExprPtr> &values, Scope &scope) {
		for (auto &value : values) expression(value, scope);
	}

	void cases(std::vector<MatchCase> &values, Scope &scope) {
		for (auto &value : values) {
			expressions(value.values, scope);
			type(value.typeName);
			auto nested = scope;
			nested.insert(value.binding);
			nested.insert(value.bindings.begin(), value.bindings.end());
			body(value.body, nested);
			expression(value.result, nested);
		}
	}

	void expression(ExprPtr &value, Scope &scope) {
		if (!value) return;
		if (auto *n = dynamic_cast<NameExpr *>(value.get())) {
			if (!scope.count(n->name)) n->name = replacement(constants, module, n->name);
		} else if (auto *n = dynamic_cast<MemberExpr *>(value.get())) {
			if (auto *owner = dynamic_cast<NameExpr *>(n->object.get()); owner && !scope.count(owner->name)) n->name = replacement(constants, owner->name, n->name);
			expression(n->object, scope);
		} else if (auto *n = dynamic_cast<UnaryExpr *>(value.get())) expression(n->operand, scope);
		else if (auto *n = dynamic_cast<BinaryExpr *>(value.get())) { expression(n->left, scope); expression(n->right, scope); }
		else if (auto *n = dynamic_cast<CallExpr *>(value.get())) { for (auto &arg : n->typeArguments) type(arg); expressions(n->arguments, scope); }
		else if (auto *n = dynamic_cast<MemberCallExpr *>(value.get())) { expression(n->object, scope); expressions(n->arguments, scope); }
		else if (auto *n = dynamic_cast<IndirectCallExpr *>(value.get())) { expression(n->callee, scope); expressions(n->arguments, scope); }
		else if (auto *n = dynamic_cast<NewExpr *>(value.get())) {
			type(n->typeName);
			expressions(n->arguments, scope);
			for (auto &field : n->literals) expression(field.second, scope);
		} else if (auto *n = dynamic_cast<ListExpr *>(value.get())) { type(n->elementType); expressions(n->elements, scope); }
		else if (auto *n = dynamic_cast<ColonSubscriptExpr *>(value.get())) { expression(n->object, scope); expression(n->index, scope); expression(n->high, scope); }
		else if (auto *n = dynamic_cast<IndexExpr *>(value.get())) { expression(n->object, scope); expression(n->index, scope); }
		else if (auto *n = dynamic_cast<SliceExpr *>(value.get())) { expression(n->object, scope); expression(n->low, scope); expression(n->high, scope); }
		else if (auto *n = dynamic_cast<CoroutineExpr *>(value.get())) expression(n->call, scope);
		else if (auto *n = dynamic_cast<ReceiveExpr *>(value.get())) expression(n->channel, scope);
		else if (auto *n = dynamic_cast<MatchExpr *>(value.get())) { expression(n->subject, scope); cases(n->cases, scope); }
		else if (auto *n = dynamic_cast<LambdaExpr *>(value.get())) {
			auto nested = scope;
			for (auto &p : n->parameters) { type(p.type); nested.insert(p.name); }
			for (auto &r : n->returnTypes) type(r);
			body(n->body, nested);
		}
	}

	void statement(StatementPtr &value, Scope &scope) {
		if (!value) return;
		if (auto *n = dynamic_cast<VariableStatement *>(value.get())) { type(n->declaredType); expression(n->value, scope); scope.insert(n->name); }
		else if (auto *n = dynamic_cast<AssignmentStatement *>(value.get())) {
			expression(n->value, scope);
			// Bare assignment declares a local on first use in Meh.
			if (auto *name = dynamic_cast<NameExpr *>(n->target.get())) scope.insert(name->name);
			expression(n->target, scope);
		} else if (auto *n = dynamic_cast<MultiValueStatement *>(value.get())) { expression(n->call, scope); expressions(n->pack, scope); scope.insert(n->names.begin(), n->names.end()); }
		else if (auto *n = dynamic_cast<ReturnStatement *>(value.get())) expressions(n->values, scope);
		else if (auto *n = dynamic_cast<ExpressionStatement *>(value.get())) expression(n->expression, scope);
		else if (auto *n = dynamic_cast<CompoundStatement *>(value.get())) { expression(n->target, scope); expression(n->value, scope); }
		else if (auto *n = dynamic_cast<IfStatement *>(value.get())) {
			expression(n->condition, scope);
			auto thenScope = scope; body(n->thenBody, thenScope);
			auto elseScope = scope; body(n->elseBody, elseScope);
		} else if (auto *n = dynamic_cast<ForStatement *>(value.get())) {
			auto nested = scope;
			statement(n->init, nested); expression(n->condition, nested); expression(n->rangeEnd, nested); expression(n->list, nested);
			body(n->body, nested); statement(n->post, nested);
		} else if (auto *n = dynamic_cast<BlockStatement *>(value.get())) { auto nested = scope; body(n->body, nested); }
		else if (auto *n = dynamic_cast<DeferStatement *>(value.get())) statement(n->inner, scope);
		else if (auto *n = dynamic_cast<MatchStatement *>(value.get())) { expression(n->subject, scope); cases(n->cases, scope); }
		else if (auto *n = dynamic_cast<SendStatement *>(value.get())) { expression(n->channel, scope); expression(n->value, scope); }
		else if (auto *n = dynamic_cast<SelectStatement *>(value.get())) {
			for (auto &c : n->cases) { expression(c.channel, scope); expression(c.value, scope); auto nested = scope; nested.insert(c.destName); body(c.body, nested); }
		}
	}

	void body(std::vector<StatementPtr> &values, Scope &scope) { for (auto &value : values) statement(value, scope); }

	void function(Function &value, const std::string &owner) {
		module = value.module.empty() ? owner : value.module;
		Scope scope;
		for (auto &p : value.parameters) { type(p.type); scope.insert(p.name); }
		for (auto &r : value.returnTypes) type(r);
		type(value.receiverType);
		body(value.body, scope);
	}

	template<class Declarations>
	static void collect(Declarations &values, Names &names, const std::string &primary, const std::string &prefix) {
		Names owners;
		Scope collisions, reserved;
		for (const auto &value : values) {
			const auto owner = value.module.empty() ? primary : value.module;
			const auto previous = owners.find(value.name);
			if (previous != owners.end() && previous->second != owner) collisions.insert(value.name);
			owners[value.name] = owner;
			reserved.insert(value.name);
		}
		for (auto &value : values) {
			if (!collisions.count(value.name)) continue;
			const auto owner = value.module.empty() ? primary : value.module;
			const auto qualified = key(owner, value.name);
			auto existing = names.find(qualified);
			if (existing == names.end()) {
				std::string unique = prefix + std::to_string(names.size()) + "_" + value.name;
				while (reserved.count(unique)) unique += "_";
				reserved.insert(unique);
				existing = names.emplace(qualified, unique).first;
			}
			value.name = existing->second;
		}
	}

public:
	void run(Program &program) {
		const auto primary = program.moduleName.empty() ? "main" : program.moduleName;
		collect(program.structs, types, primary, "MehModuleType_");
		collect(program.moduleConsts, constants, primary, "MehModuleConst_");
		if (types.empty() && constants.empty()) return;
		for (auto &value : program.structs) {
			module = value.module.empty() ? primary : value.module;
			for (auto &field : value.fields) type(field.type);
			for (auto &method : value.methods) function(method, value.module);
		}
		for (auto &value : program.interfaces) { for (auto &method : value.methods) function(method, value.module); }
		for (auto &value : program.functions) function(value, primary);
		for (auto &value : program.moduleConsts) { module = value.module.empty() ? primary : value.module; type(value.declaredType); Scope scope; expression(value.value, scope); }
		for (auto &value : program.moduleGlobals) { module = value.module.empty() ? primary : value.module; type(value.declaredType); Scope scope; expression(value.value, scope); }
		module = primary;
		Scope scope; body(program.topLevel, scope);
		for (auto &block : program.buildBlocks) { Scope nested; body(block, nested); }
	}
};
}
void resolveModuleCollisions(Program &program) { ModuleNames().run(program); }
}
