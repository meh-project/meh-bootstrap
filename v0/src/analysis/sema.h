namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaH001[] = "";
}

#pragma once

#include "ast.h"
#include "diagnostics.h"

#include <deque>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#include <optional>
#include <utility>

namespace meh {

enum class ValueType {
	Invalid,
	Void,
	Bool,
	Int,
	UInt,
	Float,
	String,
	Error,
	Struct,
	Interface,
	Nil,
	List,
	Chan,
	Map,
	Set,
	Mutex,
	WaitGroup,
	Buffer,
};

enum class OwnershipKind { Value, Owned, Borrowed, Taken, Shared, Weak, Synchronized, Affine };

struct Type {
	ValueType kind;
	unsigned int width;
	std::string name;
	std::string ownership;
	bool nullable;
	Type() : kind(ValueType::Invalid), width(0), name(mehCppLiteralStage1SrcSemaH001), nullable(false) {}
	Type(ValueType kind, unsigned int width = 0, std::string name = mehCppLiteralStage1SrcSemaH001, std::string ownership = {}, bool nullable = false)
		: kind(kind), width(width), name(std::move(name)), ownership(std::move(ownership)), nullable(nullable) {}
};

Type makeType(ValueType kind);
const char *valueTypeName(ValueType kind);
std::string typeName(const Type &type);
bool isNumeric(const Type &type);
std::optional<Type> numericResult(const Type &left, const Type &right);
Type listElementType(const Type &list);
Type chanElementType(const Type &channel);
Type mapKeyType(const Type &map);
Type mapValueType(const Type &map);
Type setElementType(const Type &set);

// Appends every extension's methods to its target class, reporting an error for
// an unknown or non-class target. Must be called once after parsing and before
// analysis.
void mergeExtensions(Program &program, Diagnostics &diagnostics);

class SemanticAnalyzer {
public:
	SemanticAnalyzer(Diagnostics &diagnostics);
	void setStdlibRoot(std::filesystem::path root);
	void setTarget(std::string triple) { targetTriple_ = std::move(triple); }
	bool analyse(Program &program);

private:
	struct Variable {
		Type type;
		bool constant = false;
		bool implicit = false;
		bool used = false;
		SourceLocation location;
		bool initialised = true;
		bool moved = false;
		bool maybeMoved = false;
		std::string borrowSource;
		std::string aliasOf;
		OwnershipKind ownership = OwnershipKind::Value;
		bool owned = false;
		bool unique = false;
		bool mutableValue = false;
		std::string region;
		bool pooled = false;
		bool coroutine = false;
		bool coroutinePooled = false;
		bool coroutineBorrowed = false;
		bool coroutineMutable = false;
		Variable() = default;
		Variable(Type type, bool constant, bool used, SourceLocation location)
			: type(std::move(type)), constant(constant), used(used), location(std::move(location)) {}
	};
	struct FunctionSignature { std::vector<Type> parameters; std::vector<Type> results; };

	Type typeFromName(const std::string &name) const;
	Type listElementType(const Type &list) const;
	Type chanElementType(const Type &channel) const;
	Type mapKeyType(const Type &map) const;
	Type mapValueType(const Type &map) const;
	Type setElementType(const Type &set) const;
	const StructDecl *structNamed(const std::string &name) const;
	const InterfaceDecl *interfaceNamed(const std::string &name) const;
	const Function *interfaceMethod(const std::string &interfaceName, const std::string &methodName) const;
	bool typeSatisfiesInterface(const Type &type, const std::string &interfaceName) const;
	bool typeGuaranteesInterface(const Type &type, const std::string &interfaceName) const;
	const InterfaceDecl *capabilityNamed(const std::string &name) const;
	std::string capabilityValueType(const std::string &name, const std::vector<std::string> &parameters = {}) const;
	void checkCapabilityVisibility(const std::string &name, const InterfaceDecl &capability, const SourceLocation &location);
	void resolveCapabilities(Program &program);
	Type analyseHas(const BinaryExpr &expression);
	bool validateCapabilityArguments(const Function &function, const std::vector<std::string> &arguments, const SourceLocation &location);
	const Field *fieldNamed(const StructDecl &declaration, const std::string &name) const;
	const FunctionSignature *checkCall(const CallExpr &call);
	void registerIntrinsics();
	const FunctionSignature *checkMethodCall(const MemberCallExpr &call, const StructDecl *declaration);
	const Function *checkNewArgs(const NewExpr &created);
	void assignNames(const std::vector<std::string> &names, const std::vector<Type> &results, const SourceLocation &location);
	Type analyseExpression(const Expr &expression);
	Type compoundTargetType(const Expr &expression, bool receiver = false);
	Type analyseRawCall(const CallExpr &call);
	bool trustedRawSource(const SourceLocation &location) const;
	bool arm64Target() const;
	void analyseStatement(const Statement &statement);
	void lowerForwardedReturn(StatementPtr &statement);
	void analyseStatements(const std::vector<StatementPtr> &statements);
	void analyseFunction(const Function &function);
	void analyseStruct(const StructDecl &declaration);
	void declareStructMethods(const StructDecl &declaration);
	void analyseResultMatch(const MatchStatement &match);
	bool validateIndirectArguments(const SourceLocation &location, const std::string &callee, const std::vector<ExprPtr> &arguments);
	FunctionSignature fnSignature(const std::string &name) const;
	bool isFnType(const Type &type) const;
	void ensureFnInterface(const std::string &name) const;
	Type analyseLambda(const LambdaExpr &lambda);
	void collectCaptures(const LambdaExpr &lambda, std::vector<std::string> &captures);
	void collectStatementCaptures(const Statement &statement, std::vector<std::unordered_set<std::string>> &localScopes, std::vector<std::string> &captures);
	void collectExprCaptures(const Expr &expression, std::vector<std::unordered_set<std::string>> &localScopes, std::vector<std::string> &captures);
	bool addCapture(const std::string &name, const SourceLocation &location, std::vector<std::unordered_set<std::string>> &localScopes, std::vector<std::string> &captures);
	void declareCaptureVariables(const Function &function);
	void pushScope();
	void popScope();
	Variable *findVariable(const std::string &name);
	const Variable *findVariable(const std::string &name) const;
	Variable *findInScope(const std::string &name);
	bool declareVariable(const std::string &name, const Variable &value);
	void warnUnusedVariables(const std::unordered_map<std::string, Variable> &scope);
	void reportUnused(const Program &program);
	void resetVariables();
	void mergeBranchScopes(const std::vector<std::unordered_map<std::string, Variable>> &before, const std::vector<std::unordered_map<std::string, Variable>> &thenScopes, const std::vector<std::unordered_map<std::string, Variable>> &elseScopes);
	void mergeUsedFlags(std::vector<std::unordered_map<std::string, Variable>> &target, const std::vector<std::unordered_map<std::string, Variable>> &source);
	bool managedType(const Type &type) const;
	bool affineType(const Type &type) const;
	bool affineCopy(const Expr &expression, const Type &type) const;
	bool expressionCreatesOwned(const Expr &expression) const;
	bool expressionPooled(const Expr &expression) const;
	std::string expressionRegion(const Expr &expression) const;
	bool strongSelfCycle(const AssignmentStatement &assignment) const;
	bool recordStrongSharedEdge(const AssignmentStatement &assignment);
	bool hasBorrowOf(const std::string &name) const;
	bool hasBorrowConflict(const Expr &expression) const;
	bool mutableType(const Type &type) const;
	bool mutableTypeNested(const Type &type, std::unordered_set<std::string> &seen) const;
	bool mutableCoroutineValue(const Expr &expression) const;
	std::string borrowSourceName(const Expr &expression, const Type &type) const;
	std::string classAliasName(const Expr &expression, const Type &type) const;
	bool coroutineCapturesBorrowed(const CoroutineExpr &coroutine) const;
	bool coroutineCapturesMutable(const CoroutineExpr &coroutine) const;
	bool coroutineCapturesPooled(const CoroutineExpr &coroutine) const;
	bool isPlainStruct(const Type &type) const;
	bool isPlainStruct(const std::string &name) const;
	bool assignable(const Type &destination, const Type &source, const Expr *sourceExpression = nullptr) const;
	std::string encodeType(const Type &type) const;
	bool unifyFormal(const std::string &formal, const Type &actual, const std::vector<std::string> &typeParams, std::unordered_map<std::string, std::string> &binds) const;
	int resolveGenericCall(CallExpr &call);
	void instantiate(const std::string &name, const std::vector<std::string> &typeArguments);
	void error(const std::string &message);
	void errorAt(const SourceLocation &location, const std::string &message);

	Diagnostics &diagnostics_;
	std::unordered_map<std::string, FunctionSignature> functions_;
	std::unordered_map<std::string, const StructDecl *> structs_;
	std::unordered_map<std::string, FunctionSignature> methods_;
	// Raw parameter type name strings (including the variadic "..." marker),
	// keyed like functions_/methods_, used to validate variadic calls.
	std::unordered_map<std::string, std::vector<std::string>> functionParamNames_;
	std::unordered_map<std::string, std::vector<std::string>> functionParameterNames_;
	// Function-type interfaces are synthesised on demand as they are first
	// seen; interfaces_ and the owning deque are mutable so the const
	// typeFromName path can register one when a fn(...) type name is parsed.
	mutable std::unordered_map<std::string, const InterfaceDecl *> interfaces_;
	std::unordered_map<std::string, const InterfaceDecl *> capabilities_;
	mutable std::deque<InterfaceDecl> synthesizedInterfaces_;
	std::deque<StructDecl> synthesizedStructs_;
	Program *program_ = nullptr;
	std::unordered_map<std::string, Type> enumTypes_;
	std::unordered_map<std::string, const Function *> genericFunctions_;
	std::unordered_set<std::string> usedFunctions_;
	std::unordered_set<std::string> importedFiles_;
	std::unordered_map<std::string, std::unordered_set<std::string>> strongEdges_;
	std::vector<std::unordered_map<std::string, Variable>> scopes_;
	std::deque<Function> instantiations_;
	std::unordered_set<std::string> instantiated_;
	std::vector<Type> currentResults_;
	std::vector<std::string> currentResultNames_;
	std::vector<std::string> currentParameterNames_;
	int instantiationDepth_ = 0;
	bool currentFunctionReturns_ = false;
	bool flowContinues_ = true;
	OwnershipMode currentOwnership_ = OwnershipMode::Auto;
	bool currentFunctionUnsafe_ = false;
	bool currentFunctionTrusted_ = false;
	bool inPooled_ = false;
	std::vector<std::string> poolNames_;
	// Expected result type of the expression being analysed, set around return
	// values and assignment right-hand sides so rawWrap can resolve its result
	// type from context.
	Type expectedType_;
	int loopDepth_ = 0;
	// The module whose code is being analysed; drives the Go-style visibility
	// rule (lowercase functions are private to their module).
	std::string currentModule_;
	std::filesystem::path stdlibRoot_;
	std::string targetTriple_;
	// Function name -> module that declared it (populated from program.functions
	// before analysis). Lowercase-named functions are private: a call from a
	// different module is rejected unless the module is exempt.
	std::unordered_map<std::string, std::string> functionModules_;
	// Type name -> module that declared it (structs, interfaces and enums), for
	// qualified access (pkg.Type) and the "own module is flat" rule.
	std::unordered_map<std::string, std::string> structModules_;
	std::unordered_map<std::string, std::string> interfaceModules_;
	std::unordered_map<std::string, std::string> enumModules_;
	// A top-level const: its resolved type and the module that declared it.
	struct ConstInfo {
		Type type;
		std::string module;
		const ModuleConst *declaration = nullptr;
	};
	// Const name -> declaration info, mirroring functionModules_: names are
	// unique per program, the module field holds the owning module.
	std::unordered_map<std::string, ConstInfo> consts_;
	// A module-level mutable `mut` global: its resolved type and module.
	struct GlobalInfo {
		Type type;
		std::string module;
		const ModuleGlobal *declaration = nullptr;
	};
	std::unordered_map<std::string, GlobalInfo> globals_;
	// Enum entry values ("Enum.Entry" -> int64) for qualified member access.
	std::unordered_map<std::string, long long> enumEntryValues_;
	// Module names imported with @dot: their exported names are usable without
	// a qualifier. @inc imports are qualified (pkg.Name) only.
	std::unordered_set<std::string> dotImportedModules_;
	// All imported module names (@inc and @dot), for resolving pkg.Name.
	std::unordered_set<std::string> importedModules_;
	// Is the name visible flat (own module, runtime prelude, builtin, or a
	// @dot import)? Used to gate unqualified references.
	bool moduleExportsFlat(const std::string &moduleName) const;
	// Returns the first bare type name in a source type annotation owned by an
	// @inc-only module, or "" when the annotation is fully qualified or uses
	// only flat-accessible types.
	std::string bareIncType(const std::string &name) const;
	// Reports a bare reference to a type owned by an @inc-only module in a
	// source type annotation; returns whether it fired.
	bool checkBareTypeRefs(const std::string &name, const SourceLocation &location);
	// Looks up an imported module name as a qualifier (pkg.Name).
	bool isImportedModule(const std::string &name) const;
	// Syntactically constant: literals, list/struct literals with constant
	// elements, arithmetic on constants, and references to other consts.
	bool isConstantExpression(const Expr &expression) const;
	std::string typeSpelling(const Expr &expression) const;
	// Folds a constant integer expression (literals, arithmetic, const
	// references) to its int64 value, when it has one.
	std::optional<long long> constantIntegerValue(const Expr &expression) const;
	// Resolves a module-qualified type name mod.Type to the bare type name
	// (the key used by the type tables), leaving unqualified names unchanged.
	std::string bareTypeName(const std::string &name) const;
};

} // namespace meh
