#pragma once

#include <cstddef>
#include <string>

namespace meh {

struct SourceLocation {
	std::string file;
	std::size_t offset = 0;
	std::size_t line = 1;
	std::size_t column = 1;
};

enum class TokenKind {
	End,
	Identifier,
	Integer,
	Float,
	String,
	Rune,
	At,
	LeftParen,
	RightParen,
	LeftBracket,
	RightBracket,
	LeftBrace,
	RightBrace,
	Comma,
	Colon,
	Semicolon,
	Dot,
	DotDotDot,
	Plus,
	Minus,
	Star,
	Slash,
	Percent,
	Equal,
	EqualEqual,
	PlusEqual,
	MinusEqual,
	StarEqual,
	SlashEqual,
	PercentEqual,
	NotEqual,
	Less,
	LessEqual,
	Greater,
	GreaterEqual,
	Bang,
	Amp,
	Caret,
	Tilde,
	LessLess,
	GreaterGreater,
	AmpEqual,
	PipeEqual,
	CaretEqual,
	LessLessEqual,
	GreaterGreaterEqual,
	KeywordConst,
	KeywordMut,
	KeywordFn,
	KeywordStruct,
	KeywordClass,
	KeywordUnion,
	KeywordVariant,
	KeywordNew,
	KeywordIf,
	KeywordElse,
	KeywordFor,
	KeywordBreak,
	KeywordContinue,
	KeywordRet,
	KeywordTrue,
	KeywordFalse,
	KeywordNil,
	KeywordAnd,
	KeywordOr,
	KeywordEnum,
	KeywordInterface,
	KeywordMatch,
	KeywordCase,
	KeywordDefault,
	KeywordSelect,
	KeywordExtend,
	KeywordExtern,
	KeywordDefer,
	KeywordEach,
	KeywordCo,
	Pipe,
	Question,
	ArrowLeft,
	Has, // Contextual infix operator; the lexer still returns Identifier.
};

struct Token {
	TokenKind kind = TokenKind::End;
	std::string text;
	SourceLocation location;
};

} // namespace meh
