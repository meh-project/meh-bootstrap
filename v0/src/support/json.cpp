namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp001[] = "trailing characters after JSON document";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp002[] = "unexpected end of JSON";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp003[] = "true";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp004[] = "false";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp005[] = "null";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp006[] = "unexpected character '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp007[] = "' in JSON";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp008[] = "expected string key in JSON object";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp009[] = "expected ':' after JSON object key";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp010[] = "expected ',' or '}' in JSON object";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp011[] = "expected ',' or ']' in JSON array";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp012[] = "truncated \\u escape in JSON string";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp013[] = "invalid \\u escape in JSON string";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp014[] = "invalid escape in JSON string";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp015[] = "unterminated JSON string";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp016[] = "-";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcJsonCpp017[] = "invalid JSON number";
}

#include "json.h"

#include <cctype>
#include <cmath>
#include <cstdlib>

namespace meh {

namespace {

class JsonParser {
public:
	explicit JsonParser(const std::string &text) : text_(text) {}

	JsonValue parse(std::string &error) {
		skipWhitespace();
		auto value = parseValue(error);
		skipWhitespace();
		if (!error.empty()) return {};
		if (position_ < text_.size()) {
			error = mehCppLiteralStage1SrcJsonCpp001;
			return {};
		}
		return value;
	}

private:
	void skipWhitespace() {
		while (position_ < text_.size() && std::isspace(static_cast<unsigned char>(text_[position_]))) ++position_;
	}

	bool consume(char expected) {
		if (position_ < text_.size() && text_[position_] == expected) {
			++position_;
			return true;
		}
		return false;
	}

	bool startsWith(const char *word) const {
		const std::size_t length = std::char_traits<char>::length(word);
		return text_.compare(position_, length, word) == 0;
	}

	JsonValue parseValue(std::string &error) {
		if (position_ >= text_.size()) {
			error = mehCppLiteralStage1SrcJsonCpp002;
			return {};
		}
		const char current = text_[position_];
		if (current == '{') return parseObject(error);
		if (current == '[') return parseArray(error);
		if (current == '"') return parseString(error);
		if (current == 't' && startsWith(mehCppLiteralStage1SrcJsonCpp003)) { position_ += 4; JsonValue value; value.kind = JsonValue::Kind::Bool; value.boolean = true; return value; }
		if (current == 'f' && startsWith(mehCppLiteralStage1SrcJsonCpp004)) { position_ += 5; JsonValue value; value.kind = JsonValue::Kind::Bool; value.boolean = false; return value; }
		if (current == 'n' && startsWith(mehCppLiteralStage1SrcJsonCpp005)) { position_ += 4; return JsonValue{}; }
		if (current == '-' || std::isdigit(static_cast<unsigned char>(current))) return parseNumber(error);
		error = mehCppLiteralStage1SrcJsonCpp006 + std::string(1, current) + mehCppLiteralStage1SrcJsonCpp007;
		return {};
	}

	JsonValue parseObject(std::string &error) {
		++position_; // '{'
		JsonValue result;
		result.kind = JsonValue::Kind::Object;
		skipWhitespace();
		if (consume('}')) return result;
		for (;;) {
			skipWhitespace();
			if (position_ >= text_.size() || text_[position_] != '"') {
				error = mehCppLiteralStage1SrcJsonCpp008;
				return {};
			}
			auto key = parseString(error);
			if (!error.empty()) return {};
			skipWhitespace();
			if (!consume(':')) {
				error = mehCppLiteralStage1SrcJsonCpp009;
				return {};
			}
			skipWhitespace();
			auto value = parseValue(error);
			if (!error.empty()) return {};
			result.object.emplace_back(std::move(key.string), std::make_unique<JsonValue>(std::move(value)));
			skipWhitespace();
			if (consume('}')) return result;
			if (!consume(',')) {
				error = mehCppLiteralStage1SrcJsonCpp010;
				return {};
			}
		}
	}

	JsonValue parseArray(std::string &error) {
		++position_; // '['
		JsonValue result;
		result.kind = JsonValue::Kind::Array;
		skipWhitespace();
		if (consume(']')) return result;
		for (;;) {
			skipWhitespace();
			auto value = parseValue(error);
			if (!error.empty()) return {};
			result.array.push_back(std::make_unique<JsonValue>(std::move(value)));
			skipWhitespace();
			if (consume(']')) return result;
			if (!consume(',')) {
				error = mehCppLiteralStage1SrcJsonCpp011;
				return {};
			}
		}
	}

	JsonValue parseString(std::string &error) {
		++position_; // '"'
		JsonValue result;
		result.kind = JsonValue::Kind::String;
		while (position_ < text_.size()) {
			const char current = text_[position_++];
			if (current == '"') return result;
			if (current == '\\') {
				if (position_ >= text_.size()) break;
				const char escape = text_[position_++];
				switch (escape) {
				case '"': result.string += '"'; break;
				case '\\': result.string += '\\'; break;
				case '/': result.string += '/'; break;
				case 'b': result.string += '\b'; break;
				case 'f': result.string += '\f'; break;
				case 'n': result.string += '\n'; break;
				case 'r': result.string += '\r'; break;
				case 't': result.string += '\t'; break;
				case 'u': {
					if (position_ + 4 > text_.size()) {
						error = mehCppLiteralStage1SrcJsonCpp012;
						return {};
					}
					unsigned int code = 0;
					for (int index = 0; index < 4; ++index) {
						const char hex = text_[position_++];
						code <<= 4;
						if (hex >= '0' && hex <= '9') code |= static_cast<unsigned int>(hex - '0');
						else if (hex >= 'a' && hex <= 'f') code |= static_cast<unsigned int>(hex - 'a' + 10);
						else if (hex >= 'A' && hex <= 'F') code |= static_cast<unsigned int>(hex - 'A' + 10);
						else { error = mehCppLiteralStage1SrcJsonCpp013; return {}; }
					}
					if (code < 0x80) {
						result.string += static_cast<char>(code);
					} else if (code < 0x800) {
						result.string += static_cast<char>(0xC0 | (code >> 6));
						result.string += static_cast<char>(0x80 | (code & 0x3F));
					} else {
						result.string += static_cast<char>(0xE0 | (code >> 12));
						result.string += static_cast<char>(0x80 | ((code >> 6) & 0x3F));
						result.string += static_cast<char>(0x80 | (code & 0x3F));
					}
					break;
				}
				default:
					error = mehCppLiteralStage1SrcJsonCpp014;
					return {};
				}
			} else {
				result.string += current;
			}
		}
		error = mehCppLiteralStage1SrcJsonCpp015;
		return {};
	}

	JsonValue parseNumber(std::string &error) {
		const std::size_t start = position_;
		if (consume('-')) { /* sign */ }
		while (position_ < text_.size() && std::isdigit(static_cast<unsigned char>(text_[position_]))) ++position_;
		if (consume('.')) {
			while (position_ < text_.size() && std::isdigit(static_cast<unsigned char>(text_[position_]))) ++position_;
		}
		if (position_ < text_.size() && (text_[position_] == 'e' || text_[position_] == 'E')) {
			++position_;
			if (position_ < text_.size() && (text_[position_] == '+' || text_[position_] == '-')) ++position_;
			while (position_ < text_.size() && std::isdigit(static_cast<unsigned char>(text_[position_]))) ++position_;
		}
		const std::string number = text_.substr(start, position_ - start);
		if (number.empty() || number == mehCppLiteralStage1SrcJsonCpp016) {
			error = mehCppLiteralStage1SrcJsonCpp017;
			return {};
		}
		JsonValue result;
		result.kind = JsonValue::Kind::Number;
		result.number = std::strtod(number.c_str(), nullptr);
		return result;
	}

	const std::string &text_;
	std::size_t position_ = 0;
};

} // namespace

JsonValue parseJson(const std::string &text, std::string &error) {
	JsonParser parser(text);
	return parser.parse(error);
}

} // namespace meh
