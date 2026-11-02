#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

namespace meh {

// Decodes the UTF-8 code point at the start of data, returning it and setting
// width to the number of bytes consumed. Returns 0 and width 0 when the input
// is not valid UTF-8 (including a truncated or overlong sequence).
inline int utf8Decode(const std::string &data, std::size_t &width) {
	width = 0;
	if (data.empty()) return 0;
	const auto first = static_cast<unsigned char>(data[0]);
	if (first < 0x80) { width = 1; return first; }
	int code;
	int continuation;
	if ((first & 0xE0) == 0xC0) { code = first & 0x1F; continuation = 1; }
	else if ((first & 0xF0) == 0xE0) { code = first & 0x0F; continuation = 2; }
	else if ((first & 0xF8) == 0xF0) { code = first & 0x07; continuation = 3; }
	else return 0;
	width = static_cast<std::size_t>(continuation) + 1;
	if (data.size() < width) return 0;
	for (int index = 1; index <= continuation; ++index) {
		if ((static_cast<unsigned char>(data[static_cast<std::size_t>(index)]) & 0xC0) != 0x80) return 0;
		code = (code << 6) | (static_cast<unsigned char>(data[static_cast<std::size_t>(index)]) & 0x3F);
	}
	// Reject overlong encodings and surrogate code points.
	if (code > 0x10FFFF || (code >= 0xD800 && code <= 0xDFFF)) return 0;
	return code;
}

// Returns true when the whole string is valid UTF-8.
inline bool validUTF8(const std::string &data) {
	std::size_t offset = 0;
	while (offset < data.size()) {
		std::size_t width = 0;
		utf8Decode(data.substr(offset), width);
		if (width == 0) return false;
		offset += width;
	}
	return true;
}

} // namespace meh
