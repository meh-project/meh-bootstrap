#pragma once

#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace meh {

// A minimal JSON value for parsing plugin manifests and downloaded metadata.
// Objects keep insertion order so serialised output stays stable.
struct JsonValue {
	enum class Kind { Null, Bool, Number, String, Array, Object };
	Kind kind = Kind::Null;
	bool boolean = false;
	double number = 0;
	std::string string;
	// Array elements and object values are heap-held so the recursive type is
	// complete-safe: libstdc++ instantiates vector<pair<string, JsonValue>>'s
	// destructor and traits while JsonValue is still incomplete, which fails.
	// std::unique_ptr works with incomplete types, so the members stay legal.
	std::vector<std::unique_ptr<JsonValue>> array;
	std::vector<std::pair<std::string, std::unique_ptr<JsonValue>>> object;

	bool isObject() const;
	bool isArray() const;
	bool isString() const;
	bool isNull() const;

	// Object member by key, or nullptr when absent or not an object.
	const JsonValue *get(const std::string &key) const;
	// Array element by index, or nullptr when out of range.
	const JsonValue *at(std::size_t index) const;
	// The string value of this node, or "" for non-strings.
	const std::string &str() const;
};

// The accessors live after the struct: they are declared here and defined
// below, where JsonValue is complete (libc++ tolerates in-class definitions
// of the recursive accessors; libstdc++ does not).
inline bool JsonValue::isObject() const { return kind == Kind::Object; }
inline bool JsonValue::isArray() const { return kind == Kind::Array; }
inline bool JsonValue::isString() const { return kind == Kind::String; }
inline bool JsonValue::isNull() const { return kind == Kind::Null; }

inline const JsonValue *JsonValue::get(const std::string &key) const {
	if (kind != Kind::Object) return nullptr;
	for (const auto &member : object) {
		if (member.first == key) return member.second.get();
	}
	return nullptr;
}

inline const JsonValue *JsonValue::at(std::size_t index) const {
	if (kind != Kind::Array || index >= array.size()) return nullptr;
	return array[index].get();
}

inline const std::string &JsonValue::str() const { return string; }

// Parses a JSON document. Returns the root value, or a null value with error
// filled when the document is malformed.
JsonValue parseJson(const std::string &text, std::string &error);

} // namespace meh
