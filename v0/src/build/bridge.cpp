#include "bridge.h"

#include <functional>
#include <unordered_set>

namespace meh {

bool bridgePlainStructUsable(const Program &program, const StructDecl &declaration);

std::string bridgeStorageType(const Program &program, const std::string &name) {
	if (name == "int8") return "int8_t";
	if (name == "int16") return "int16_t";
	if (name == "int32" || name == "rune") return "int32_t";
	if (name == "int64" || name == "int") return "int64_t";
	if (name == "uint8" || name == "byte") return "uint8_t";
	if (name == "uint16") return "uint16_t";
	if (name == "uint32") return "uint32_t";
	if (name == "uint64" || name == "uint" || name == "uintptr") return "uint64_t";
	if (name == "float32") return "float";
	if (name == "float64" || name == "float") return "double";
	if (name == "bool") return "bool";
	if (name == "string") return "meh_str *";
	if (name == "error") return "meh_str *";
	if (name.rfind("list:", 0) == 0) return "meh_list *";
	if (name.rfind("chan:", 0) == 0) return "meh_chan *";
	if (name.rfind("map:", 0) == 0) return "meh_map *";
	if (name.rfind("set:", 0) == 0 || name == "mutex" || name == "waitgroup" || name == "buffer") return "void *";
	if (name.rfind("iface:", 0) == 0 || name.rfind("fn:", 0) == 0) return "meh_interface";
	for (const auto &declaration : program.interfaces) {
		if (!declaration.isCapability && declaration.name == name) return "meh_interface";
	}
	for (const auto &declaration : program.structs) {
		if (declaration.name != name) continue;
		if (declaration.isClass || declaration.isUnion) return "void *";
		return bridgePlainStructUsable(program, declaration) ? declaration.name : std::string{};
	}
	return {};
}

bool bridgePlainStructUsable(const Program &program, const StructDecl &declaration) {
	if (declaration.isClass || declaration.isUnion || declaration.fields.empty()) return false;
	for (const auto &field : declaration.fields) {
		if (bridgeStorageType(program, field.type).empty()) return false;
	}
	return true;
}

std::string bridgeFieldType(const Program &program, const std::string &name) {
	if (name == "int8") return "int8_t";
	if (name == "int16") return "int16_t";
	if (name == "int32" || name == "rune") return "int32_t";
	if (name == "int64" || name == "int") return "int64_t";
	if (name == "uint8" || name == "byte") return "uint8_t";
	if (name == "uint16") return "uint16_t";
	if (name == "uint32") return "uint32_t";
	if (name == "uint64" || name == "uint" || name == "uintptr") return "uint64_t";
	if (name == "float32") return "float";
	if (name == "float64" || name == "float") return "double";
	if (name == "bool") return "bool";
	if (name == "string") return "char *";
	if (name == "error") return "char *";
	if (name.rfind("list:", 0) == 0) return "meh_list *";
	if (name.rfind("chan:", 0) == 0) return "meh_chan *";
	if (name.rfind("map:", 0) == 0) return "meh_map *";
	if (name == "mutex" || name == "waitgroup") return "void *";
	if (name.rfind("iface:", 0) == 0 || name.rfind("fn:", 0) == 0) return "meh_interface";
	for (const auto &declaration : program.interfaces) {
		if (!declaration.isCapability && declaration.name == name) return "meh_interface";
	}
	for (const auto &declaration : program.structs) {
		if (declaration.name != name) continue;
		if (declaration.isClass) return "void *";
		if (bridgePlainStructUsable(program, declaration)) return declaration.name;
	}
	return {};
}

// bridgeCFieldName returns a C-safe spelling of a Meh field name: a C or C++
// keyword gets a trailing underscore, matching the header the C implementation
// is compiled against.
std::string bridgeCFieldName(const std::string &name) {
	static const std::unordered_set<std::string> keywords = {
		"auto", "break", "case", "char", "const", "continue", "default", "do",
		"double", "else", "enum", "extern", "float", "for", "goto", "if",
		"inline", "int", "long", "register", "restrict", "return", "short",
		"signed", "sizeof", "static", "struct", "switch", "typedef", "union",
		"unsigned", "void", "volatile", "while", "bool", "true", "false",
		"class", "delete", "new", "template", "this", "throw", "try", "catch",
		"namespace", "operator", "private", "protected", "public", "virtual",
		"typename", "using", "explicit", "friend", "mutable", "wchar_t",
		"char8_t", "char16_t", "char32_t", "concept", "constexpr", "consteval",
		"constinit", "decltype", "noexcept", "nullptr", "static_assert",
		"static_cast", "dynamic_cast", "reinterpret_cast", "const_cast",
		"typeid", "alignas", "alignof", "and", "or", "not", "xor", "bitand",
		"bitor", "compl", "and_eq", "or_eq", "xor_eq", "not_eq"};
	return keywords.count(name) != 0 ? name + "_" : name;
}

std::string bridgeStructTypedefs(const Program &program) {
	std::string result;
	std::unordered_set<std::string> emitted;
	std::function<void(const StructDecl &)> emitStruct = [&](const StructDecl &declaration) {
		if (!emitted.insert(declaration.name).second) return;
		for (const auto &field : declaration.fields) {
			for (const auto &other : program.structs) {
				if (!other.isClass && !other.isUnion && other.name == field.type) emitStruct(other);
			}
		}
		result += "typedef struct {\n";
		for (const auto &field : declaration.fields) result += "\t" + bridgeStorageType(program, field.type) + " " + bridgeCFieldName(field.name) + ";\n";
		result += "} " + declaration.name + ";\n";
	};
	for (const auto &declaration : program.structs) {
		if (bridgePlainStructUsable(program, declaration)) emitStruct(declaration);
	}
	return result;
}

}
