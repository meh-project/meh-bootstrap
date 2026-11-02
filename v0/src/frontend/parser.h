#pragma once

#include "ast.h"
#include "diagnostics.h"

#include <filesystem>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace meh {

class Parser {
public:
	Parser(std::vector<Token> tokens, Diagnostics &diagnostics, std::filesystem::path baseDir = {},
		std::shared_ptr<std::unordered_set<std::filesystem::path>> loadedFiles = nullptr,
		std::unordered_map<std::string, std::filesystem::path> moduleSources = {},
		std::filesystem::path stdlibDir = {}, std::filesystem::path rootDir = {}, std::string targetTriple = {},
		std::shared_ptr<std::unordered_map<std::string, long long>> enumValues = nullptr, std::string compilerVersion = {});
	Program parse();
	const std::unordered_set<std::filesystem::path> &loadedFiles() const { return *loadedFiles_; }
	// A raw parse is the pure syntax tree of the primary file: @inc directives
	// are recorded but their modules are not merged in, and enum references are
	// left unrewritten. Used by dump-ast so the result compares against the
	// syntax module's own parser.
	void setRawParse(bool rawParse) { rawParse_ = rawParse; }
	// Merges the other files in baseDir that declare the same library @mod,
	// so a single file that is a member of a module directory type-checks as
	// part of its module. Called for single-file commands only; project and
	// @inc module loads already merge every member.
	void mergeModuleSiblings(Program &program);
	// Merges the always-loaded runtime prelude (stdlib/runtime/*.meh) into
	// program so @mehfn.atoi and friends are available without an @inc. Each
	// file is merged at most once per build through the shared loadedFiles set.
	void mergeRuntimePrelude(Program &program);

private:
	const Token &current() const;
	const Token &previous() const;
	bool check(TokenKind kind) const;
	bool checkNext(TokenKind kind) const;
	bool peekInstantiation() const;
	bool typeArgumentStart(std::size_t index) const;
	bool match(TokenKind kind);
	const Token &consume(TokenKind kind, const char *message);
	void skipSemicolons();
	std::vector<StatementPtr> parseBlock();
	StatementPtr parseStatement();
	StatementPtr parseDeclaration(bool constant);
	StatementPtr parseIf();
	StatementPtr parseFor();
	StatementPtr parseMatchStatement();
	StatementPtr parseSelect();
	ExprPtr parseMatchExpression();
	StatementPtr parseDefer();
	StatementPtr parseReturn();
	std::vector<std::string> scanAssignNames();
	StatementPtr parseExpressionOrAssignment();
	ExprPtr parseExpression();
	ExprPtr parseMatchValue();
	ExprPtr parseMatchOr();
	ExprPtr parseMatchAnd();
	ExprPtr parseOr();
	ExprPtr parseAnd();
	ExprPtr parseBitor();
	ExprPtr parseBitxor();
	ExprPtr parseBitand();
	ExprPtr parseEquality();
	ExprPtr parseComparison();
	ExprPtr parseShift();
	ExprPtr parseTerm();
	ExprPtr parseFactor();
	ExprPtr parseUnary();
	ExprPtr parsePrimary();
	ExprPtr parseNewExpression();
	ExprPtr parsePostfix(ExprPtr expression);
	std::vector<ExprPtr> parseArguments();
	Function parseFunction();
	Function parseExternFunction();
	StructDecl parseStruct(bool isClass, bool isUnion = false);
	StructDecl parseVariant();
	StructExtension parseExtension();
	EnumDecl parseEnum();
	Function parseMethod(const std::string &receiverType);
	InterfaceDecl parseInterface();
	InterfaceDecl parseCapability();
	void parseSignatureBody(Function &function);
	void parseSignature(Function &function);
	std::string parseTypeName();
	void rewriteExpression(ExprPtr &expression);
	void rewriteStatement(StatementPtr &statement);
	void resolveEnumReferences(Program &program);
	void parseDirective(Program &program);
	void parseEmbed(Program &program, const SourceLocation &location);
	void includeModule(Program &program, const std::string &name, const SourceLocation &location, bool flat = false);
	Program parseModuleFile(const std::filesystem::path &path);
	void mergeProgram(Program &target, Program &&source);
	void error(const Token &token, const char *message);

	std::vector<Token> tokens_;
	Diagnostics &diagnostics_;
	std::size_t index_ = 0;
	std::filesystem::path baseDir_;
	// Shared across the whole include tree so a diamond import (two modules
	// pulling in the same third module) never parses a file twice.
	std::shared_ptr<std::unordered_set<std::filesystem::path>> loadedFiles_;
	std::unordered_map<std::string, std::filesystem::path> moduleSources_;
	std::filesystem::path stdlibDir_;
	std::filesystem::path rootDir_;
	std::string targetTriple_;
	std::string compilerVersion_;
	// Shared across the include tree too: enum entry values are global
	// constants, so a module must be able to reference entries declared in
	// another @inc'd module.
	std::shared_ptr<std::unordered_map<std::string, long long>> enumValues_;
	bool rawParse_ = false;
	bool pendingManual_ = false;
	bool pendingUnsafe_ = false;
};

} // namespace meh
