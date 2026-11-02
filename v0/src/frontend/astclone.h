#pragma once

#include "ast.h"

#include <string>
#include <unordered_map>
#include <vector>

namespace meh {

using TypeSubstitution = std::unordered_map<std::string, std::string>;

// Replaces every whole identifier in a type string that names a type parameter
// with its bound concrete type, e.g. "list:T" with T -> int64 becomes
// "list:int64". Identifiers cannot contain '$', so the mapping is unambiguous.
std::string substituteType(const std::string &type, const TypeSubstitution &binds);

ExprPtr cloneExpression(const Expr &expression, const TypeSubstitution &binds);
std::vector<StatementPtr> cloneStatements(const std::vector<StatementPtr> &statements, const TypeSubstitution &binds);
StatementPtr cloneStatement(const Statement &statement, const TypeSubstitution &binds);

} // namespace meh
