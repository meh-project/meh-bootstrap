namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp001[] = "dev";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp002[] = "dev-dirty";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp003[] = "git";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp004[] = "manifest";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp005[] = "manifest.json";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp006[] = "manifest.json is missing";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp007[] = "manifest.json is malformed";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp008[] = "name";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp009[] = "latest";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp010[] = "grimdork.net/stdlib/runtime";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp011[] = "manifest.json has an unexpected name";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp012[] = "manifest.json has no latest version";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp013[] = "manifest.json has an invalid version";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp014[] = "standard library version is unavailable";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp015[] = "standard library ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcAnalysisLayoutCpp016[] = " is older than compiler ";
}

namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcLayoutCpp001[] = ".meh";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcLayoutCpp002[] = "/proc/self/exe";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcLayoutCpp003[] = "meh";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcLayoutCpp004[] = "MEH_CACHE_DIR";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcLayoutCpp005[] = "stdlib";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcLayoutCpp006[] = "XDG_CACHE_HOME";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcLayoutCpp007[] = ".cache";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcLayoutCpp008[] = "meh";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcLayoutCpp009[] = "stdlib";
}

#include "layout.h"

#include "json.h"
#include "version.h"

#include <cctype>
#include <cstdlib>
#include <fstream>
#include <limits>
#include <sstream>
#include <string>
#include <vector>

#if defined(__APPLE__)
#include <limits.h>
#include <mach-o/dyld.h>
#endif

namespace meh {

namespace {

bool isStdlibDir(const std::filesystem::path &path) {
	std::error_code error;
	if (!std::filesystem::is_directory(path, error) || error) return false;
	for (const auto &entry : std::filesystem::directory_iterator(path, error)) {
		if (error) return false;
		if (entry.is_regular_file() && entry.path().extension() == mehCppLiteralStage1SrcLayoutCpp001) return true;
		if (entry.is_directory()) {
			for (const auto &child : std::filesystem::directory_iterator(entry.path(), error)) {
				if (error) return false;
				if (child.is_regular_file() && child.path().extension() == mehCppLiteralStage1SrcLayoutCpp001) return true;
			}
		}
	}
	return false;
}

std::filesystem::path canonicalExisting(const std::filesystem::path &path) {
	std::error_code error;
	const auto canonical = std::filesystem::weakly_canonical(path, error);
	if (!error) return canonical;
	return path;
}

bool parseVersion(const std::string &version, int &major, bool &development);

bool installedStdlibManifest(const std::filesystem::path &path) {
	std::ifstream input(path / "runtime" / mehCppLiteralStage1SrcAnalysisLayoutCpp005, std::ios::binary);
	if (!input) return false;
	std::ostringstream stream;
	stream << input.rdbuf();
	std::string error;
	const JsonValue root = parseJson(stream.str(), error);
	if (!error.empty() || !root.isObject()) return false;
	const auto *name = root.get("name");
	const auto *latest = root.get("latest");
	int major = 0;
	bool development = false;
	return name != nullptr && name->isString() && name->str() == "grimdork.net/stdlib/runtime"
		&& latest != nullptr && latest->isString() && parseVersion(latest->str(), major, development);
}

bool usableStdlibRoot(const std::filesystem::path &path, bool allowGit) {
	if (!isStdlibDir(path)) return false;
	return (allowGit && gitWorktree(path)) || installedStdlibManifest(path);
}

std::filesystem::path stdlibCacheRoot() {
	if (const char *override = std::getenv("MEH_MODULE_CACHE"); override != nullptr && *override != '\0') return override;
	if (const char *override = std::getenv(mehCppLiteralStage1SrcLayoutCpp004); override != nullptr && *override != '\0') return std::filesystem::path(override) / mehCppLiteralStage1SrcLayoutCpp009;
	if (const char *xdg = std::getenv(mehCppLiteralStage1SrcLayoutCpp006); xdg != nullptr && *xdg != '\0') return std::filesystem::path(xdg) / mehCppLiteralStage1SrcLayoutCpp008 / mehCppLiteralStage1SrcLayoutCpp009;
	if (const char *home = std::getenv("HOME"); home != nullptr && *home != '\0') return std::filesystem::path(home) / mehCppLiteralStage1SrcLayoutCpp007 / mehCppLiteralStage1SrcLayoutCpp008 / mehCppLiteralStage1SrcLayoutCpp009;
	return std::filesystem::temp_directory_path() / "meh" / mehCppLiteralStage1SrcLayoutCpp009;
}

std::string stdlibCacheKey(const std::string &name, const std::string &version) {
	static constexpr char hex[] = "0123456789abcdef";
	const std::string canonical = "grimdork.net/stdlib/" + name;
	std::string result;
	result.reserve(canonical.size() * 2 + version.size() + 1);
	for (const unsigned char value : canonical) {
		result += hex[value >> 4];
		result += hex[value & 0x0f];
	}
	return result + "@" + version;
}

bool moduleManifestValid(const std::filesystem::path &module, const std::string &name, const std::string &compilerVersion, bool exact) {
	std::ifstream input(module / "manifest.json", std::ios::binary);
	if (!input) return false;
	std::ostringstream stream;
	stream << input.rdbuf();
	std::string error;
	const JsonValue root = parseJson(stream.str(), error);
	if (!error.empty() || !root.isObject()) return false;
	const auto *manifestName = root.get("name");
	const auto *latest = root.get("latest");
	int major = 0;
	bool development = false;
	return manifestName != nullptr && manifestName->isString() && manifestName->str() == "grimdork.net/stdlib/" + name
		&& latest != nullptr && latest->isString() && parseVersion(latest->str(), major, development)
		&& (!exact || latest->str() == compilerVersion);
}

bool bareModuleName(const std::string &name) {
	return !name.empty() && name.find('/') == std::string::npos && name.find('\\') == std::string::npos;
}

std::optional<std::filesystem::path> moduleAt(const std::filesystem::path &root, const std::string &name, const std::string &compilerVersion, bool requireManifest) {
	const auto directory = root / name;
	if (std::filesystem::is_directory(directory) && (!requireManifest || moduleManifestValid(directory, name, compilerVersion, false))) return canonicalExisting(directory);
	const auto file = root / (name + ".meh");
	if (std::filesystem::is_regular_file(file) && (!requireManifest || moduleManifestValid(root, name, compilerVersion, false))) return canonicalExisting(file);
	return std::nullopt;
}

bool versionSuffixCharacter(const char value) {
	return std::isalnum(static_cast<unsigned char>(value)) || value == '-' || value == '.' || value == '+';
}

bool parseVersion(const std::string &version, int &major, bool &development) {
	if (version == mehCppLiteralStage1SrcAnalysisLayoutCpp001 || version == mehCppLiteralStage1SrcAnalysisLayoutCpp002) {
		major = 0;
		development = true;
		return true;
	}
	if (version.size() < 6 || version.front() != 'v') return false;
	auto parsePart = [&](std::size_t &position, int &value, const bool delimiter) {
		const std::size_t start = position;
		while (position < version.size() && std::isdigit(static_cast<unsigned char>(version[position]))) ++position;
		if (position == start) return false;
		try {
			std::size_t consumed = 0;
			const long parsed = std::stol(version.substr(start, position - start), &consumed, 10);
			if (consumed != position - start || parsed < 0 || parsed > std::numeric_limits<int>::max()) return false;
			value = static_cast<int>(parsed);
		} catch (...) {
			return false;
		}
		if (delimiter) {
			if (position >= version.size() || version[position] != '.') return false;
			++position;
		}
		return true;
	};
	std::size_t position = 1;
	int minor = 0;
	int patch = 0;
	if (!parsePart(position, major, true) || !parsePart(position, minor, true) || !parsePart(position, patch, false)) return false;
	if (position < version.size()) {
		if (version[position] != '-' && version[position] != '+') return false;
		++position;
		if (position == version.size()) return false;
		for (; position < version.size(); ++position) if (!versionSuffixCharacter(version[position])) return false;
	}
	development = major == 0;
	return true;
}

} // namespace

std::filesystem::path executablePath(const char *argv0) {
#if defined(__linux__)
	std::error_code error;
	const auto resolved = std::filesystem::read_symlink(mehCppLiteralStage1SrcLayoutCpp002, error);
	if (!error) return resolved;
#elif defined(__APPLE__)
	char buffer[PATH_MAX];
	uint32_t size = sizeof buffer;
	if (_NSGetExecutablePath(buffer, &size) == 0) {
		char resolved[PATH_MAX];
		if (realpath(buffer, resolved) != nullptr) return std::filesystem::path(resolved);
		return std::filesystem::path(buffer);
	}
#endif
	return canonicalExisting(std::filesystem::path(argv0 == nullptr ? mehCppLiteralStage1SrcLayoutCpp003 : argv0));
}

std::optional<std::filesystem::path> findStdlibDir(const char *argv0, const std::filesystem::path &explicitPath) {
	std::vector<std::filesystem::path> candidates;
	candidates.push_back(stdlibCacheRoot());
	if (!explicitPath.empty()) candidates.push_back(explicitPath);
	const auto exeDir = executablePath(argv0).parent_path();
	const auto siblingStdlib = exeDir.parent_path() / mehCppLiteralStage1SrcLayoutCpp005;
	candidates.push_back(siblingStdlib);
	candidates.push_back("/usr/local/lib");
	std::error_code currentError;
	const auto current = std::filesystem::current_path(currentError);
	if (!currentError) {
		candidates.push_back(current);
	}
	for (std::size_t index = 0; index < candidates.size(); ++index) {
		const bool allowGit = (!explicitPath.empty() && index == 1) || candidates[index] == siblingStdlib;
		if (usableStdlibRoot(candidates[index], allowGit)) return canonicalExisting(candidates[index]);
	}
	return std::nullopt;
}

std::optional<std::filesystem::path> findStdlibModule(const std::string &name, const std::filesystem::path &stdlibDir, const char *argv0, const std::string &compilerVersion) {
	if (!bareModuleName(name)) return std::nullopt;
	const auto cached = stdlibCacheRoot() / stdlibCacheKey(name, compilerVersion);
	if (std::filesystem::is_directory(cached) && moduleManifestValid(cached, name, compilerVersion, true)) return canonicalExisting(cached);
	std::vector<std::filesystem::path> roots;
	if (!stdlibDir.empty()) roots.push_back(stdlibDir);
	const auto exeDir = executablePath(argv0).parent_path();
	roots.push_back(exeDir.parent_path() / mehCppLiteralStage1SrcLayoutCpp005);
	roots.push_back("/usr/local/lib");
	std::error_code currentError;
	const auto current = std::filesystem::current_path(currentError);
	if (!currentError) roots.push_back(current);
	for (const auto &root : roots) {
		const bool sourceTree = gitWorktree(root);
		if (const auto module = moduleAt(root, name, compilerVersion, !sourceTree)) return module;
	}
	return std::nullopt;
}

StdlibVersion stdlibVersion(const std::filesystem::path &stdlibDir, bool allowGit) {
	StdlibVersion result;
	if (allowGit && gitWorktree(stdlibDir)) {
		result.version = gitVersion(stdlibDir);
		result.source = mehCppLiteralStage1SrcAnalysisLayoutCpp003;
		result.valid = parseVersion(result.version, result.major, result.development);
		if (!result.valid) {
			result.version = mehCppLiteralStage1SrcAnalysisLayoutCpp002;
			result.major = 0;
			result.valid = true;
			result.development = true;
		}
		return result;
	}
	result.source = mehCppLiteralStage1SrcAnalysisLayoutCpp004;
	std::ifstream input(stdlibDir / "runtime" / mehCppLiteralStage1SrcAnalysisLayoutCpp005);
	if (!input) {
		result.detail = mehCppLiteralStage1SrcAnalysisLayoutCpp006;
		return result;
	}
	std::string text((std::istreambuf_iterator<char>(input)), std::istreambuf_iterator<char>());
	std::string error;
	const JsonValue root = parseJson(text, error);
	if (!error.empty() || !root.isObject()) {
		result.detail = mehCppLiteralStage1SrcAnalysisLayoutCpp007;
		return result;
	}
	const JsonValue *name = root.get(mehCppLiteralStage1SrcAnalysisLayoutCpp008);
	const JsonValue *version = root.get(mehCppLiteralStage1SrcAnalysisLayoutCpp009);
	if (name == nullptr || !name->isString() || name->str() != mehCppLiteralStage1SrcAnalysisLayoutCpp010) {
		result.detail = mehCppLiteralStage1SrcAnalysisLayoutCpp011;
		return result;
	}
	if (version == nullptr || !version->isString()) {
		result.detail = "manifest.json has no latest version";
		return result;
	}
	result.version = version->str();
	result.valid = parseVersion(result.version, result.major, result.development);
	if (!result.valid) result.detail = mehCppLiteralStage1SrcAnalysisLayoutCpp013;
	return result;
}

std::string stdlibCompatibilityError(const StdlibVersion &stdlib, const std::string &compilerVersion) {
	int compilerMajor = 0;
	bool compilerDevelopment = false;
	if (!parseVersion(compilerVersion, compilerMajor, compilerDevelopment) || compilerDevelopment) return {};
	if (!stdlib.valid) return stdlib.detail.empty() ? mehCppLiteralStage1SrcAnalysisLayoutCpp014 : stdlib.detail;
	if (stdlib.development || stdlib.major >= compilerMajor) return {};
	return mehCppLiteralStage1SrcAnalysisLayoutCpp015 + stdlib.version + mehCppLiteralStage1SrcAnalysisLayoutCpp016 + compilerVersion;
}

} // namespace meh
