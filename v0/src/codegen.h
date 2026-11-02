namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenH001[] = "";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCodegenH002[] = "dev";
}

#pragma once

#include "ast.h"
#include "diagnostics.h"

#include <llvm/IR/DIBuilder.h>
#include <llvm/IR/IRBuilder.h>
#include <llvm/IR/LLVMContext.h>
#include <llvm/IR/Module.h>
#include <llvm/Passes/OptimizationLevel.h>
#include <llvm/TargetParser/Triple.h>

#include <memory>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace llvm {
class StructType;
}

namespace meh {

// Optimisation levels selectable with -O0..-O3 and -Os; O2 is the default.
enum class OptLevel { O0, O1, O2, O3, Os };

class CodeGenerator {
public:
	CodeGenerator(const std::string &moduleName, Diagnostics &diagnostics);
	~CodeGenerator();
	bool generate(const Program &program);
	bool emitIR(const std::string &path);
	bool emitObject(const std::string &path);
	void setProgramVersion(const std::string &version) { programVersion_ = version; }
	void setLibrary(bool library) { libraryMode_ = library; }
	void setLibraryName(const std::string &name) { libraryName_ = name; }
	void setLibraryModule(const std::string &name) { libraryModule_ = name; }
	void setOptLevel(OptLevel level) { optimiseSize_ = level == OptLevel::Os; optLevel_ = toLLVMOpt(level); }
	void setDebug(bool debug) { debug_ = debug; }
	void setUbsan(bool ubsan) { ubsan_ = ubsan; }
	void setFixedWorkers(int64_t workers) { fixedWorkers_ = workers; }
	void setTarget(const std::string &triple);

private:
	enum class Type { Void, Integer, UInteger, Float, Boolean, String, Struct, Interface, List, Chan, Map, Set, Mutex, WaitGroup, Buffer };
	struct MetaType { Type kind = Type::Void; unsigned int width = 64; std::string name = mehCppLiteralStage1SrcCodegenH001; };
	struct TypedValue { llvm::Value *value = nullptr; MetaType type; };
	struct Variable { llvm::Value *address = nullptr; MetaType type; bool constant = false; };

	MetaType parseType(const std::string &name) const;
	llvm::Type *llvmType(const MetaType &type) const;
	bool isInterface(const MetaType &type) const;
	bool isInterface(const std::string &name) const;
	bool isFnType(const MetaType &type) const;
	std::string fnTypeName(const Function &signature) const;
	llvm::StructType *interfaceType() const;
	llvm::Value *materializeInterface(llvm::Value *classValue, const std::string &className, const std::string &interfaceName);
	llvm::GlobalVariable *interfaceItab(const std::string &interfaceName, const std::string &className);
	llvm::GlobalVariable *interfaceDescriptor(const std::string &className);
	llvm::GlobalVariable *anyItab(const MetaType &type);
	llvm::Value *boxAny(llvm::Value *value, const MetaType &type);
	void prepareInterfaceMetadata();
	TypedValue generateHas(const BinaryExpr &expression);
	llvm::Value *interfaceData(TypedValue iface);
	llvm::Value *interfaceItabPtr(TypedValue iface);
	TypedValue constructFnValue(const std::string &className, const std::string &fnTypeName);
	std::vector<TypedValue> emitIndirectCall(const TypedValue &callee, const std::vector<ExprPtr> &arguments);
	bool isPlainStruct(const MetaType &type) const;
	bool isPlainStruct(const std::string &name) const;
	std::pair<llvm::Value *, MetaType> structLValue(const Expr &expression);
	void retainStruct(llvm::Value *value, const MetaType &type);
	void releaseStruct(llvm::Value *value, const MetaType &type);
	void retainStructIn(llvm::IRBuilder<> &in, llvm::Value *value, const MetaType &type);
	void releaseStructIn(llvm::IRBuilder<> &in, llvm::Value *value, const MetaType &type);
	void releaseInterfaceIn(llvm::IRBuilder<> &in, llvm::Value *value, const MetaType &type);
	llvm::Value *boxStruct(llvm::Value *value, const MetaType &type);
	TypedValue unboxStruct(llvm::Value *box, const MetaType &type);
	llvm::Value *promoteTo(llvm::Value *value, const MetaType &from, const MetaType &to);
	llvm::Value *coerceForCompound(llvm::Value *value, const MetaType &from, const MetaType &to);
	// Coerces a value for storage into a slot of type `to`. A nil literal maps
	// to the null value of an interface slot (both data and itab), since a bare
	// null pointer would only fill the data half of the fat pointer.
	llvm::Value *coerceForStore(const TypedValue &value, const MetaType &to);
	TypedValue prepareChannelSend(const Expr &source, const MetaType &elementType);
	struct PromotedOperands { MetaType result; llvm::Value *left = nullptr; llvm::Value *right = nullptr; };
	PromotedOperands promoteOperands(const TypedValue &left, const TypedValue &right);
	llvm::Value *compareEqual(const TypedValue &left, const TypedValue &right);
	llvm::Type *resultType(const Function &function) const;
	TypedValue zeroValue(const MetaType &type);
	llvm::StructType *structType(const MetaType &type);
	void setStructBody(const StructDecl &declaration);
	llvm::StructType *listStructType() const;
	llvm::StructType *stringStructType() const;
	llvm::StructType *selectCaseStructType() const;
	llvm::Value *stringData(llvm::Value *value);
	llvm::Value *emitStringLiteral(const std::string &value);
	llvm::Value *emptyStringConstant();
	// Emits a module const as an immutable global. Folds the const's value
	// expression; a non-foldable value is an analyser error, so a null return
	// here means "cannot fold", which surfaces as a codegen error.
	void emitModuleConsts(const Program &program);
	void emitModuleGlobals(const Program &program);
	// Folds a constant expression to an LLVM constant of the given type.
	llvm::Constant *foldConstant(const Expr &expression, const MetaType &type);
	// A constant string struct initialiser {refcount, data, _, len}.
	llvm::Constant *constantString(const std::string &value);
	// A constant list struct initialiser built from folded element values.
	llvm::Constant *constantList(const std::vector<llvm::Constant *> &elements, const MetaType &elementType, bool immutable = true);
	// Boxes a constant element to an i64 list slot.
	llvm::Constant *constantToI64(llvm::Constant *value, const MetaType &type);
	// A reference to a module const's global (load, or the address for the
	// pointer-like string/list types).
	TypedValue emitConstReference(const std::string &name);
	bool isRefCounted(const MetaType &type) const;
	bool needsInitialisation(const MetaType &type) const;
	bool isOwnedExpression(const Expr &expression) const;
	// Resolves the static type of an expression without generating code, for
	// ownership decisions (a map read hands out a retained, owned value).
	MetaType staticType(const Expr &expression) const;
	bool isByteList(const MetaType &type) const;
	bool needsStoreRetain(llvm::Value *value, const MetaType &type, const Expr &source);
	bool needsArgRetain(llvm::Value *value, const MetaType &type, const Expr &source);
	void emitRetain(llvm::Value *value, const MetaType &type);
	void emitRelease(llvm::Value *value, const MetaType &type);
	void releaseIfOwnedTemp(llvm::Value *value, const MetaType &type, const Expr &source);
	void emitRetainIn(llvm::IRBuilder<> &in, llvm::Value *value, const MetaType &type);
	void emitReleaseIn(llvm::IRBuilder<> &in, llvm::Value *value, const MetaType &type);
	llvm::Value *allocaVariable(llvm::Type *type, const std::string &name, bool initNull);
	void releaseLocals();
	llvm::Function *classDealloc(const std::string &className);
	llvm::Function *listElementRelease(const MetaType &elementType);
	llvm::Function *mapElementRelease(const MetaType &elementType);
	llvm::Function *channelElementRelease(const MetaType &elementType);
	llvm::Function *setElementRelease(const MetaType &elementType);
	unsigned int fieldIndex(const std::string &structName, const std::string &fieldName) const;
	MetaType fieldType(const std::string &structName, const std::string &fieldName) const;
	bool isWeakField(const std::string &structName, const std::string &fieldName) const;
	std::string methodName(const std::string &structName, const std::string &method) const;
	const std::unordered_map<std::string, std::size_t> &fieldIndexMap(const std::string &structName) const;
	void declareFunctions(const Program &program);
	void declareStruct(const StructDecl &declaration);
	void generateFunction(const Function &function);
	void generateStatements(const std::vector<StatementPtr> &statements);
	void generateStatement(const Statement &statement);
	bool containsCoroutine(const Expr &expression) const;
	bool containsCoroutine(const Statement &statement) const;
	bool functionContainsCoroutine(const Function &function) const;
	bool containsCoroutineInLoop(const Statement &statement) const;
	bool functionContainsCoroutineInLoop(const Function &function) const;
	TypedValue generateExpression(const Expr &expression);
	TypedValue generateSlice(const Expr &objectExpression, const Expr &lowExpression, const Expr *highExpression);
	std::vector<TypedValue> generateCallValues(const CallExpr &call);
	std::vector<TypedValue> generateSyscallIntrinsic(const CallExpr &call);
	std::vector<TypedValue> generateMethodCallValues(const MemberCallExpr &call);
	void generateResultMatch(const MatchStatement &match);
	std::vector<TypedValue> generateNewValues(const NewExpr &created);
	void storeValues(const std::vector<TypedValue> &values, const std::vector<std::string> &names);
	llvm::Value *printArgument(llvm::Value *value, const MetaType &type);
	void emitPrint(llvm::Value *value, const MetaType &type, bool newline, bool toStderr = false);
	llvm::Value *loadStderr();
	std::string stderrSymbol() const;
	TypedValue stringifyValue(llvm::Value *value, const MetaType &type);
	std::string typeDisplayName(const MetaType &type) const;
	llvm::Value *emitFormatCall(const CallExpr &call, const TypedValue &format, bool gateAnsi, std::vector<TypedValue> &ownedTemps);
	int formatArgKind(const MetaType &type) const;
	llvm::Value *formatArgValue(llvm::Value *value, const MetaType &type);
	std::vector<TypedValue> generateNumericConversion(const CallExpr &call);
	std::vector<TypedValue> generateRawCall(const CallExpr &call);
	std::vector<TypedValue> generateStrBytes(const CallExpr &call);
	TypedValue generateCall(const CallExpr &call);
	void emitDeferred(const std::vector<const Statement *> &defers);
	void emitIterationDefers(std::size_t scope);
	void storeListElement(llvm::Value *listValue, llvm::Value *index, const TypedValue &element);
	void storeListElementRaw(llvm::Value *listValue, llvm::Value *index, const TypedValue &element);
	TypedValue loadListElement(llvm::Value *listValue, llvm::Value *index, const MetaType &elementType);
	llvm::Value *listElementSlot(llvm::Value *list, llvm::Value *index, bool byte = false);
	llvm::Value *listHeaderSize(llvm::Value *list, unsigned field);
	TypedValue emitLen(const TypedValue &collection);
 	TypedValue emitCap(const TypedValue &collection);
 	// emitVariadicPack packs the trailing call arguments (from fix onward) into
 	// a fresh caller-owned list for a variadic parameter of the given element
 	// type name. Returns an empty TypedValue on failure.
 	TypedValue emitVariadicPack(const std::vector<ExprPtr> &arguments, std::size_t fix, const std::string &elementTypeName, const std::string &label);
 	void emitListAppend(const TypedValue &list, const Expr &valueExpression, const Expr *target = nullptr);
	llvm::Value *lvalueAddress(const Expr &expression, std::vector<TypedValue> *receivers = nullptr, MetaType *targetType = nullptr);
	void emitMapDelete(const TypedValue &map, const Expr &keyExpression);
	void emitSetAdd(const TypedValue &set, const Expr &valueExpression);
	TypedValue emitSetHas(const TypedValue &set, const Expr &valueExpression);
	void emitSetDelete(const TypedValue &set, const Expr &valueExpression);
	void generateListLoop(const ForStatement &loop, const MultiValueStatement *multiDecl, const VariableStatement *initDecl, const TypedValue &collection);
	void generateStringLoop(const ForStatement &loop, const MultiValueStatement *multiDecl, const VariableStatement *initDecl, const TypedValue &collection);
	void generateMapLoop(const ForStatement &loop, const TypedValue &collection);
	void generateSetLoop(const ForStatement &loop, const VariableStatement *initDecl, const TypedValue &collection);
	void generateChannelLoop(const ForStatement &loop, const VariableStatement *initDecl, const TypedValue &collection);
	llvm::Function *createCoroutineWrapper(llvm::Function *target, std::size_t argCount);
	TypedValue generateCoroutine(const CoroutineExpr &coroutine, bool detached, bool scoped = false);
	llvm::Value *boxToI64(llvm::Value *value, const MetaType &type);
	llvm::Value *boxCoroutineArg(llvm::Value *value, const MetaType &type);
	llvm::Value *unboxFromI64(llvm::IRBuilder<> &in, llvm::Value *raw, llvm::Type *targetType);
	void ensureNonNull(llvm::Value *pointer);
	void emitDivZeroGuard(llvm::Value *divisor);
	llvm::Value *emitCheckedBinOp(unsigned opcode, llvm::Value *left, llvm::Value *right);
	std::vector<llvm::Value *> emitTrapLocation();
	unsigned int elementSize(const MetaType &type) const;
	void setNativeDataLayout();
	void report(const std::string &message);
	llvm::Triple triple() const;
	static llvm::OptimizationLevel toLLVMOpt(OptLevel level);
	void applyOptimisationAttributes();
	void ensureDebugInfo();
	void finalizeDebugInfo();	bool isTerminated() const;
	void setDebugLocation(const SourceLocation &location);
	void addBuiltinDeclarations();
	void emitEmbedded(const Program &program);
	void pushScope();
	void popScope();
	Variable *findVariable(const std::string &name);
	const Variable *findVariable(const std::string &name) const;
	Variable *findInScope(const std::string &name);
	void declareVariable(const std::string &name, const Variable &value);
	void declareVariableBorrowed(const std::string &name, const Variable &value);
	void resetVariables();

	std::unique_ptr<llvm::LLVMContext> context_;
	std::unique_ptr<llvm::Module> module_;
	std::unique_ptr<llvm::IRBuilder<>> builder_;
	std::vector<std::unordered_map<std::string, Variable>> scopes_;
	std::vector<Variable> releaseList_;
	std::unordered_map<std::string, const Function *> functions_;
	std::unordered_map<std::string, const StructDecl *> structs_;
	// Field name -> index per struct, built lazily so member access stays O(1)
	// instead of rescanning the field list on every access.
	mutable std::unordered_map<std::string, std::unordered_map<std::string, std::size_t>> fieldIndexes_;
	// Module consts: name -> emitted immutable global, name -> folded value,
	// and name -> resolved type, so a constant can reference another constant's
	// value directly.
	std::unordered_map<std::string, llvm::GlobalVariable *> constGlobals_;
	std::unordered_map<std::string, llvm::Constant *> foldedConsts_;
	std::unordered_map<std::string, MetaType> constTypes_;
	// Module-level mutable `mut` globals: name -> global and name -> type.
	std::unordered_map<std::string, llvm::GlobalVariable *> varGlobals_;
	std::unordered_map<std::string, MetaType> varTypes_;
	std::unordered_map<std::string, const InterfaceDecl *> interfaces_;
	std::vector<std::string> interfaceOrder_;
	std::unordered_map<std::string, MetaType> enumTypes_;
	// Enum entry values ("Enum.Entry" -> int64) for qualified member access.
	std::unordered_map<std::string, long long> enumEntryValues_;
	std::unordered_map<std::string, llvm::StructType *> structTypes_;
	mutable llvm::StructType *listStructType_ = nullptr;
	mutable llvm::StructType *stringStructType_ = nullptr;
	mutable llvm::StructType *selectCaseStructType_ = nullptr;
	mutable llvm::StructType *interfaceType_ = nullptr;
	std::unordered_map<std::string, llvm::GlobalVariable *> interfaceItabs_;
	llvm::GlobalVariable *emptyString_ = nullptr;
	std::unordered_map<std::string, llvm::Function *> deallocs_;
	std::unordered_map<std::string, llvm::Function *> elementReleases_;
	llvm::BasicBlock *entryBlock_ = nullptr;
	unsigned int loopDepth_ = 0;
	struct LoopTargets { llvm::BasicBlock *continueBlock; llvm::BasicBlock *breakBlock; std::size_t deferScope; };
	std::vector<LoopTargets> loops_;
	std::vector<const Statement *> functionDefers_;
	std::vector<const Statement *> iterationDefers_;
	unsigned int coroutineCounter_ = 0;
	llvm::Function *currentFunction_ = nullptr;
	const Function *currentAstFunction_ = nullptr;
	// Expected result type of the expression being generated, set around return
	// values and assignment right-hand sides so rawWrap can resolve its result
	// type from context.
	MetaType expectedType_;
	void insertStackCheck(llvm::Function &function);
	std::string programVersion_ = mehCppLiteralStage1SrcCodegenH002;
	bool libraryMode_ = false;
	std::string libraryName_;
	std::string libraryModule_;
	Diagnostics &diagnostics_;
	std::string moduleName_;
	std::string targetTriple_;
	llvm::OptimizationLevel optLevel_ = llvm::OptimizationLevel::O2;
	bool optimiseSize_ = true;
	bool debug_ = false;
	bool ubsan_ = false;
	int64_t fixedWorkers_ = 0;
	SourceLocation currentLocation_;
	std::unique_ptr<llvm::DIBuilder> debugBuilder_;
	std::vector<llvm::DISubprogram *> subprograms_;
	bool debugFinalized_ = false;
	bool scopedCoroutine_ = false;
	bool burstCoroutine_ = false;
	// Module names imported with @inc or @dot, for resolving qualified calls
	// (pkg.Name(...)) where the object is a module name, not a value.
	std::unordered_set<std::string> importedModules_;
};

} // namespace meh
