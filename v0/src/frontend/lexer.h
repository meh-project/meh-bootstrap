#pragma once

#include "diagnostics.h"

#include <string>
#include <vector>

namespace meh {

class Lexer {
public:
	Lexer(std::string file, std::string source, Diagnostics &diagnostics);
	std::vector<Token> lex();

private:
	char current() const;
	char peek(std::size_t distance = 1) const;
	bool atEnd() const;
	char advance();
	void skipWhitespaceAndComments();
	void lexNumber(std::vector<Token> &tokens);
	void lexIdentifier(std::vector<Token> &tokens);
	void lexString(std::vector<Token> &tokens);
	void lexRawOrRune(std::vector<Token> &tokens);
	void add(std::vector<Token> &tokens, TokenKind kind, std::size_t start, const std::string &text);
	void error(const std::string &message);

	std::string file_;
	std::string source_;
	Diagnostics &diagnostics_;
	std::size_t position_ = 0;
	std::size_t line_ = 1;
	std::size_t column_ = 1;
	std::size_t tokenLine_ = 1;
	std::size_t tokenColumn_ = 1;
};

} // namespace meh
