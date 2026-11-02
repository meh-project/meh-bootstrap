#pragma once

#include <filesystem>
#include <optional>
#include <string>

namespace meh {

// Returns the canonical path of the running executable: /proc/self/exe on
// Linux, _NSGetExecutablePath on macOS, argv0 otherwise. The compiler is
// commonly reached through a symlink on PATH, so the stdlib search must not
// trust argv0 literally.
std::filesystem::path executablePath(const char *argv0);

// Returns the directory holding the runtime standard library, or nullopt.
// An explicit path wins, followed by the compiler's ../stdlib, /usr/local/lib,
// and the current directory. Environment-based search paths are not consulted.
std::optional<std::filesystem::path> findStdlibDir(const char *argv0, const std::filesystem::path &explicitPath = {});

// Resolves one bare standard module using the platform cache followed by the
// selected stdlib and the fixed fallback roots.
std::optional<std::filesystem::path> findStdlibModule(const std::string &name, const std::filesystem::path &stdlibDir,
	const char *argv0, const std::string &compilerVersion);

// StdlibVersion describes a standard library's version provenance. A supplied
// tree is either a live Git worktree or has a one-version manifest.json.
struct StdlibVersion {
	std::string version;
	std::string source;
	std::string detail;
	int major = 0;
	bool valid = false;
	bool development = false;
};

StdlibVersion stdlibVersion(const std::filesystem::path &stdlibDir, bool allowGit = false);

// Returns an actionable incompatibility description, or an empty string when
// the standard library can be used with compilerVersion.
std::string stdlibCompatibilityError(const StdlibVersion &stdlib, const std::string &compilerVersion);

} // namespace meh
