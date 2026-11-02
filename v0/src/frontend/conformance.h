#pragma once

#include "ast.h"

namespace meh {

// Use the same structural signature rules during analysis and metadata emission.
template <typename Resolve>
bool interfaceMethodsConform(const std::vector<Function> &methods, const InterfaceDecl &required, Resolve resolve) {
	const auto sameType = [&](const std::string &a, const std::string &b) {
		const auto p = resolve(a);
		const auto q = resolve(b);
		return p.kind == q.kind && p.width == q.width && p.name == q.name;
	};
	for (const auto &wanted : required.methods) {
		const Function *found = nullptr;
		for (const auto &candidate : methods) {
			if (candidate.name == wanted.name) { found = &candidate; break; }
		}
		if (found == nullptr || found->parameters.size() != wanted.parameters.size() ||
			found->returnTypes.size() != wanted.returnTypes.size()) return false;
		for (std::size_t i = 0; i < wanted.parameters.size(); ++i) {
			if (!sameType(found->parameters[i].type, wanted.parameters[i].type)) return false;
		}
		for (std::size_t i = 0; i < wanted.returnTypes.size(); ++i) {
			if (!sameType(found->returnTypes[i], wanted.returnTypes[i])) return false;
		}
	}
	return true;
}

template <typename Resolve>
bool interfaceConforms(const StructDecl &concrete, const InterfaceDecl &required, Resolve resolve) {
	return concrete.isClass && concrete.name != required.name && interfaceMethodsConform(concrete.methods, required, resolve);
}

}
