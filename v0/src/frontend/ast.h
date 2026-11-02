#pragma once

#include "token.h"

#include <algorithm>
#include <filesystem>
#include <memory>
#include <string>
#include <vector>

namespace meh {

// Ownership mode is carried through the syntax tree so the semantic and
// code-generation passes can make one decision for every function.  Auto is
// deliberately the zero value to keep older AST construction sites valid
// while the ownership pass is introduced.
enum class OwnershipMode { Auto, Manual };

struct Expr {
	SourceLocation location;
	bool spread = false;	// true when this argument is `list...`
	virtual ~Expr() = default;
};
using ExprPtr = std::unique_ptr<Expr>;

struct IntegerExpr final : Expr { long long value; explicit IntegerExpr(long long value) : value(value) {} };
struct FloatExpr final : Expr { double value; explicit FloatExpr(double value) : value(value) {} };
struct StringExpr final : Expr { std::string value; explicit StringExpr(std::string value) : value(std::move(value)) {} };
struct BooleanExpr final : Expr { bool value; explicit BooleanExpr(bool value) : value(value) {} };
struct NilExpr final : Expr {};
// A list literal [a, b, c]. The element type is inferred from the elements, or
// supplied by an enclosing typed declaration for an empty literal. elementType
// is filled in by the analyser so codegen need not re-infer it.
struct ListExpr final : Expr { std::vector<ExprPtr> elements; std::string elementType; explicit ListExpr(std::vector<ExprPtr> elements) : elements(std::move(elements)) {} };
struct NameExpr final : Expr { std::string name; explicit NameExpr(std::string name) : name(std::move(name)) {} };
struct UnaryExpr final : Expr { TokenKind op; ExprPtr operand; UnaryExpr(TokenKind op, ExprPtr operand) : op(op), operand(std::move(operand)) {} };
struct BinaryExpr final : Expr {
	TokenKind op;
	ExprPtr left;
	ExprPtr right;
	// Resolved interface names for a contextual 'has' expression.
	mutable std::vector<std::string> requirements;
	BinaryExpr(TokenKind op, ExprPtr left, ExprPtr right) : op(op), left(std::move(left)), right(std::move(right)) {}
};
struct CallExpr final : Expr { std::string name; std::vector<ExprPtr> arguments; std::vector<std::string> typeArguments; CallExpr(std::string name, std::vector<ExprPtr> arguments) : name(std::move(name)), arguments(std::move(arguments)) {} };

inline bool isNumericTypeName(const std::string &name) {
	return name == "byte" || name == "rune" || name == "int" || name == "uint" || name == "uintptr" ||
		name == "int8" || name == "int16" || name == "int32" || name == "int64" ||
		name == "uint8" || name == "uint16" || name == "uint32" || name == "uint64" ||
		name == "float32" || name == "float64" || name == "float";
}
struct NewExpr final : Expr {
	std::string typeName;
	std::string allocator;
	std::vector<ExprPtr> arguments;
	std::vector<std::pair<ExprPtr, ExprPtr>> literals;
	NewExpr(std::string typeName, std::vector<ExprPtr> arguments) : typeName(std::move(typeName)), arguments(std::move(arguments)) {}
};
struct MemberExpr final : Expr { ExprPtr object; std::string name; MemberExpr(ExprPtr object, std::string name) : object(std::move(object)), name(std::move(name)) {} };
struct MemberCallExpr final : Expr { ExprPtr object; std::string name; std::vector<ExprPtr> arguments; MemberCallExpr(ExprPtr object, std::string name, std::vector<ExprPtr> arguments) : object(std::move(object)), name(std::move(name)), arguments(std::move(arguments)) {} };
// A call through a function value: `(fn (x:int64) { ... })(1)` or a callee
// expression such as a list element. Variable-held calls reuse CallExpr, whose
// name is resolved to a function-typed variable when it is not a function.
struct IndirectCallExpr final : Expr { ExprPtr callee; std::vector<ExprPtr> arguments; IndirectCallExpr(ExprPtr callee, std::vector<ExprPtr> arguments) : callee(std::move(callee)), arguments(std::move(arguments)) {} };

struct Statement {
	SourceLocation location;
	virtual ~Statement() = default;
};
using StatementPtr = std::unique_ptr<Statement>;

struct ExpressionStatement final : Statement { ExprPtr expression; explicit ExpressionStatement(ExprPtr expression) : expression(std::move(expression)) {} };
struct VariableStatement final : Statement { std::string name; std::string declaredType; bool constant; ExprPtr value; VariableStatement(std::string name, std::string declaredType, bool constant, ExprPtr value) : name(std::move(name)), declaredType(std::move(declaredType)), constant(constant), value(std::move(value)) {} };
struct AssignmentStatement final : Statement { ExprPtr target; ExprPtr value; AssignmentStatement(ExprPtr target, ExprPtr value) : target(std::move(target)), value(std::move(value)) {} };
struct MultiValueStatement final : Statement { std::vector<std::string> names; ExprPtr call; std::vector<ExprPtr> pack; MultiValueStatement(std::vector<std::string> names, ExprPtr call) : names(std::move(names)), call(std::move(call)) {} MultiValueStatement(std::vector<std::string> names, std::vector<ExprPtr> pack) : names(std::move(names)), pack(std::move(pack)) {} }; 
struct ReturnStatement final : Statement { std::vector<ExprPtr> values; explicit ReturnStatement(std::vector<ExprPtr> values) : values(std::move(values)) {} };
struct IfStatement final : Statement { std::vector<std::pair<std::string, std::string>> sharedVariables; ExprPtr condition; std::vector<StatementPtr> thenBody; std::vector<StatementPtr> elseBody; IfStatement(ExprPtr condition, std::vector<StatementPtr> thenBody, std::vector<StatementPtr> elseBody) : condition(std::move(condition)), thenBody(std::move(thenBody)), elseBody(std::move(elseBody)) {} };
struct ForStatement final : Statement { ExprPtr condition; ExprPtr rangeEnd; ExprPtr list; StatementPtr init; StatementPtr post; std::vector<StatementPtr> body; };
struct BreakStatement final : Statement {};
struct ContinueStatement final : Statement {};
struct CompoundStatement final : Statement { ExprPtr target; TokenKind op; ExprPtr value; CompoundStatement(ExprPtr target, TokenKind op, ExprPtr value) : target(std::move(target)), op(op), value(std::move(value)) {} };
enum class PatternKind { None, OK, Err, Type };
struct MatchCase {
	std::vector<ExprPtr> values;
	bool isDefault = false;
	PatternKind pattern = PatternKind::None;
	std::string binding;
	std::vector<std::string> bindings;
	std::string typeName;
	std::vector<StatementPtr> body;
	ExprPtr result;
};
struct MatchStatement final : Statement { ExprPtr subject; std::vector<MatchCase> cases; explicit MatchStatement(ExprPtr subject) : subject(std::move(subject)) {} };
struct MatchExpr final : Expr { ExprPtr subject; std::vector<MatchCase> cases; explicit MatchExpr(ExprPtr subject) : subject(std::move(subject)) {} };
struct BlockStatement final : Statement {
	std::vector<StatementPtr> body;
	bool pooled = false;
	bool unsafe = false;
	std::string poolName;
	explicit BlockStatement(std::vector<StatementPtr> body) : body(std::move(body)) {}
};
struct DeferStatement final : Statement { bool each = false; StatementPtr inner; };
struct CoroutineExpr final : Expr { ExprPtr call; explicit CoroutineExpr(ExprPtr call) : call(std::move(call)) {} };
struct ReceiveExpr final : Expr { ExprPtr channel; explicit ReceiveExpr(ExprPtr channel) : channel(std::move(channel)) {} };
struct IndexExpr : Expr { ExprPtr object; ExprPtr index; std::string assertedType; IndexExpr(ExprPtr object, ExprPtr index, std::string assertedType = {}) : object(std::move(object)), index(std::move(index)), assertedType(std::move(assertedType)) {} };
// A colon subscript remains unresolved until semantic analysis can distinguish
// a list slice bound from a map value type. It derives from IndexExpr so the
// ordinary map lookup lowering can be shared once a map type is resolved.
struct ColonSubscriptExpr final : IndexExpr {
	ExprPtr high;
	ColonSubscriptExpr(ExprPtr object, ExprPtr low, ExprPtr high, std::string typeName = {})
		: IndexExpr(std::move(object), std::move(low), std::move(typeName)), high(std::move(high)) {}
};
struct SliceExpr final : Expr { ExprPtr object; ExprPtr low; ExprPtr high; SliceExpr(ExprPtr object, ExprPtr low, ExprPtr high) : object(std::move(object)), low(std::move(low)), high(std::move(high)) {} };struct SendStatement final : Statement { ExprPtr channel; ExprPtr value; SendStatement(ExprPtr channel, ExprPtr value) : channel(std::move(channel)), value(std::move(value)) {} };
enum class SelectKind { Send, Recv, Default };
struct SelectCase {
	SelectKind kind = SelectKind::Default;
	ExprPtr channel;
	ExprPtr value;
	std::string destName;
	std::vector<StatementPtr> body;
};
struct SelectStatement final : Statement {
	std::vector<SelectCase> cases;
};

struct Parameter { std::string name; std::string type; };
struct Field { std::string name; std::string type; };
struct VariantCase {
	std::string name;
	std::vector<Field> fields;
};
// A lambda: an anonymous function expression. The body is moved into the
// synthesised closure class's `invoke` method during analysis; this node keeps
// only the shape (plus the synthesised class name) so the closure construction
// site can be code-generated.
struct LambdaExpr final : Expr { std::vector<Parameter> parameters; std::vector<std::string> returnTypes; std::vector<StatementPtr> body; std::string className; };
struct EnumEntry { std::string name; bool hasValue = false; long long value = 0; };
struct EnumDecl {
	SourceLocation location;
	std::string name;
	std::vector<EnumEntry> entries;
	// The module (@mod) that declared this enum; empty until merged.
	std::string module;
};
struct EnumRange { bool negative = false; unsigned int width = 8; };
inline EnumRange enumRange(const EnumDecl &declaration) {
	long long minimum = 0;
	long long maximum = 0;
	bool first = true;
	long long next = 0;
	for (const auto &entry : declaration.entries) {
		if (entry.hasValue) next = entry.value;
		if (first) {
			minimum = maximum = next;
			first = false;
		} else {
			minimum = std::min(minimum, next);
			maximum = std::max(maximum, next);
		}
		++next;
	}
	if (minimum < 0) {
		if (minimum >= -128 && maximum <= 127) return {true, 8};
		if (minimum >= -32768 && maximum <= 32767) return {true, 16};
		if (minimum >= -2147483648LL && maximum <= 2147483647LL) return {true, 32};
		return {true, 64};
	}
	if (maximum <= 255) return {false, 8};
	if (maximum <= 65535) return {false, 16};
	if (maximum <= 4294967295LL) return {false, 32};
	return {false, 64};
}
struct Function {
	SourceLocation location;
	std::string name;
	// The module (its @mod) that declared this function; empty until the
	// parser annotates it on merge. "main" for files without an @mod. Used to
	// enforce the Go-style visibility rule: lowercase functions are private to
	// their module.
	std::string module;
	std::string receiverType;
	bool isExtern = false;
	OwnershipMode ownership = OwnershipMode::Auto;
	bool unsafe = false;
	std::vector<std::string> typeParams;
	std::vector<std::string> typeConstraints;
	std::vector<Parameter> parameters;
	std::vector<std::string> returnTypes;
	std::vector<StatementPtr> body;
};
struct StructDecl {
	SourceLocation location;
	std::string name;
	bool isClass = false;
	bool isUnion = false;
	bool isVariant = false;
	// A synthesised closure class: every field is a captured variable and the
	// invoke method runs the anonymous function body.
	bool isClosure = false;
	std::vector<Field> fields;
	std::vector<VariantCase> variantCases;
	std::vector<Function> methods;
	// The module (@mod) that declared this type; empty until the file that
	// declared it is merged.
	std::string module;
};
struct StructExtension {
	SourceLocation location;
	std::string className;
	std::vector<Function> methods;
};
struct InterfaceDecl {
	SourceLocation location;
	std::string name;
	bool isCapability = false;
	std::vector<std::string> members;
	std::vector<std::string> requirements;
	std::vector<Function> methods;
	// The module (@mod) that declared this interface; empty until merged.
	std::string module;
};

// A module merged in with @inc (qualified access, pkg.Name) or @dot (flat
// access, Name). Kept so a check pass can report imports whose functions are
// never called.
struct ModuleImport {
	std::string name;
	SourceLocation location;
	std::vector<std::string> symbols;
	std::vector<std::string> files;
	// flat is true for @dot imports: their exported names are usable without a
	// qualifier, mirroring Go's dot-import.
	bool flat = false;
};

// A @link directive: libraries added to the link command when building for the
// given OS (a Meh OS name such as "darwin" or "linux"). Bare names become
// -l<name> flags; the `framework` marker turns the following name into a
// -framework flag (for Apple SDK frameworks such as Security).
struct LinkFlag {
	std::string os;
	std::vector<std::string> frameworks;
	std::vector<std::string> libs;
	SourceLocation location;
};

struct AssemblyAsset {
	std::string symbol;
	std::string target;
	std::filesystem::path path;
	SourceLocation location;
};

struct NativeImplementation {
	std::string kind;
	std::string symbol;
	std::filesystem::path path;
	SourceLocation location;
};

// An @embed entry is resolved while the declaring source is parsed.
struct EmbeddedAsset {
	std::string virtualPath;
	std::filesystem::path path;
	int codec = 0; // 0 = none, 1 = gzip
	SourceLocation location;
};

// A top-level const in a module. Consts are declarative symbols, registered
// per module like functions: they are emitted as immutable globals and
// referenced by a qualified name pkg.Const, or flat within their own module
// (and any module that @dot-imports it).
struct ModuleConst {
	std::string module;
	std::string name;
	// declaredType is the optional `: type`; empty when inferred from the value.
	std::string declaredType;
	// resolvedType is the final type string, filled in by the analyser.
	std::string resolvedType;
	ExprPtr value;
	SourceLocation location;
};

// A module-level mutable `mut name:type = value` declaration, emitted as a
// mutable global that functions can read and assign.
struct ModuleGlobal {
	std::string module;
	std::string name;
	std::string declaredType;
	std::string resolvedType;
	ExprPtr value;
	SourceLocation location;
};

struct Program {
	std::string moduleName;
	bool isLibrary = false;
	OwnershipMode moduleOwnership = OwnershipMode::Auto;
	std::vector<std::string> headers;
	std::vector<StatementPtr> topLevel;
	std::vector<ModuleConst> moduleConsts;
	std::vector<ModuleGlobal> moduleGlobals;
	std::vector<Function> functions;
	std::vector<StructDecl> structs;
	std::vector<StructExtension> extensions;
	std::vector<EnumDecl> enums;
	std::vector<InterfaceDecl> interfaces;
	std::vector<std::vector<StatementPtr>> buildBlocks;
	std::vector<ModuleImport> importedModules;
	std::vector<LinkFlag> links;
	std::vector<AssemblyAsset> assembly;
	std::vector<NativeImplementation> nativeImplementations;
	std::vector<EmbeddedAsset> embeddedAssets;
	int embedCodec = 0;
};

} // namespace meh
