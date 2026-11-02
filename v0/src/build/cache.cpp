namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCacheCpp001[] = " \t";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCacheCpp002[] = "include";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCacheCpp003[] = ":";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCacheCpp004[] = "MEH_CACHE_DIR";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCacheCpp005[] = "runtime";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCacheCpp006[] = "HOME";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCacheCpp007[] = "XDG_CACHE_HOME";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCacheCpp008[] = "meh";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCacheCpp009[] = ".cache";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcCacheCpp010[] = "meh-runtime";
}

#include "cache.h"

#include <cstdlib>
#include <fstream>
#include <openssl/sha.h>
#include <sstream>
#include <unordered_set>
#include <vector>

namespace meh {

namespace {

// SHA-256 via OpenSSL, which the compiler already links for its HTTP client:
// the hardware-accelerated digest hashes a large input (e.g. the runtime
// source) in milliseconds, where a byte-wise implementation could dominate a
// build.
std::string sha256Hex(const std::string &data) {
	unsigned char digest[SHA256_DIGEST_LENGTH];
	SHA256(reinterpret_cast<const unsigned char *>(data.data()), data.size(), digest);
	static const char *const hex = "0123456789abcdef";
	std::string out;
	out.reserve(SHA256_DIGEST_LENGTH * 2);
	for (const unsigned char byte : digest) {
		out += hex[byte >> 4];
		out += hex[byte & 0x0F];
	}
	return out;
}

bool readFileBytes(const std::filesystem::path &path, std::string &contents) {
	std::ifstream input(path, std::ios::binary);
	if (!input) return false;
	std::ostringstream stream;
	stream << input.rdbuf();
	contents = stream.str();
	return true;
}

std::vector<std::filesystem::path> quotedIncludes(const std::filesystem::path &path, const std::string &source) {
	std::vector<std::filesystem::path> includes;
	std::istringstream lines(source);
	std::string line;
	while (std::getline(lines, line)) {
		size_t offset = line.find_first_not_of(mehCppLiteralStage1SrcCacheCpp001);
		if (offset == std::string::npos || line[offset] != '#') continue;
		offset = line.find_first_not_of(mehCppLiteralStage1SrcCacheCpp001, offset + 1);
		if (offset == std::string::npos || line.compare(offset, 7, mehCppLiteralStage1SrcCacheCpp002) != 0) continue;
		offset = line.find_first_not_of(mehCppLiteralStage1SrcCacheCpp001, offset + 7);
		if (offset == std::string::npos || line[offset] != '"') continue;
		const size_t end = line.find('"', offset + 1);
		if (end == std::string::npos) continue;
		const auto include = path.parent_path() / line.substr(offset + 1, end - offset - 1);
		std::error_code error;
		if (std::filesystem::is_regular_file(include, error) && !error) includes.push_back(include);
	}
	return includes;
}

bool appendSourceDependencies(const std::filesystem::path &path, std::unordered_set<std::string> &seen, std::string &contents) {
	std::error_code error;
	const auto canonical = std::filesystem::weakly_canonical(path, error);
	if (error) return false;
	if (!seen.insert(canonical.generic_string()).second) return true;
	std::string source;
	if (!readFileBytes(canonical, source)) return false;
	contents += std::to_string(source.size()) + mehCppLiteralStage1SrcCacheCpp003 + source;
	for (const auto &include : quotedIncludes(canonical, source)) {
		if (!appendSourceDependencies(include, seen, contents)) return false;
	}
	return true;
}

} // namespace

std::string hashBytes(const std::string &data) {
	return sha256Hex(data);
}

std::string hashFile(const std::filesystem::path &path) {
	std::string contents;
	if (!readFileBytes(path, contents)) return {};
	return sha256Hex(contents);
}

std::string hashSourceDependencies(const std::filesystem::path &path) {
	std::unordered_set<std::string> seen;
	std::string contents;
	if (!appendSourceDependencies(path, seen, contents)) return {};
	return sha256Hex(contents);
}

std::filesystem::path runtimeCacheRoot() {
	if (const char *override = std::getenv(mehCppLiteralStage1SrcCacheCpp004)) return std::filesystem::path(override) / mehCppLiteralStage1SrcCacheCpp005;
	const char *home = std::getenv(mehCppLiteralStage1SrcCacheCpp006);
	const char *xdg = std::getenv(mehCppLiteralStage1SrcCacheCpp007);
	if (xdg != nullptr && *xdg != '\0') return std::filesystem::path(xdg) / mehCppLiteralStage1SrcCacheCpp008 / mehCppLiteralStage1SrcCacheCpp005;
	if (home != nullptr && *home != '\0') return std::filesystem::path(home) / mehCppLiteralStage1SrcCacheCpp009 / mehCppLiteralStage1SrcCacheCpp008 / mehCppLiteralStage1SrcCacheCpp005;
	return std::filesystem::temp_directory_path() / mehCppLiteralStage1SrcCacheCpp010;
}

} // namespace meh
