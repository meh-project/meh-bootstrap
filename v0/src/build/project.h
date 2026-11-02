#pragma once

#include "diagnostics.h"
#include "ast.h"

#include <filesystem>
#include <optional>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

namespace meh {

struct Project {
	std::filesystem::path directory;
	std::string moduleName;
	std::string mehVersion;
	std::string binaryName;
	// Overrides the .lib/.a artifact name of a library in this directory.
	std::string libraryName;
	std::string configFile;
	// Legacy fields retained internally while source modules are assembled.
	bool isRoot = false;
	std::vector<std::filesystem::path> members;
	std::vector<std::pair<std::string, std::string>> requires_;
};

// Resolves the project containing a directory by looking for a mehkfile.
// Returns nullopt when no project file is present.
std::optional<Project> findProject(const std::filesystem::path &directory);

// The workspace containing a source file: the outermost mehkfile above the
// file. Returns nullopt when the file lives outside any project tree.
// Single-file commands use the result as the @inc resolution root, so a member
// of a multi-project workspace can reference sibling modules by path.
std::optional<Project> projectContaining(const std::filesystem::path &sourceFile);

// The name of the executable this project builds into its own directory:
// the binary directive when set, otherwise the directory name.
std::string projectBinaryName(const Project &project);

// The name of the .lib/.a a library project archives: the library directive
// when set, otherwise the directory name.
std::string projectLibraryName(const Project &project);

// Retained for source compatibility with the front end. Mehkfile dependencies
// are executed by the build driver rather than represented as source members.
std::vector<Project> resolveWorkspace(const Project &root);

// The user-global module cache holding git clones of remote modules: the
// MEH_MODULE_CACHE override, else the system cache, else a temporary cache.
std::filesystem::path moduleCacheRoot();

// Ensures every required module is present in the module cache, fetching any
// missing one with git, and returns a map of module path to its cached source
// directory for @inc resolution. Records diagnostics for fetch failures.
std::unordered_map<std::string, std::filesystem::path> resolveModules(const Project &project, Diagnostics &diagnostics);

// Parses every .meh file in the project's main module and merges them into
// program, honouring @mod/@inc across files. Every file must declare the same
// @mod (unmarked files count as `main`), Go-style. moduleSources maps @inc
// names to externally resolved module directories; rootDir is the top-level
// directory @inc paths resolve from. Returns false and records diagnostics
// when a file cannot be read, parsed, or disagrees on its module name.
bool parseProject(const Project &project, Diagnostics &diagnostics, Program &program,
	const std::unordered_map<std::string, std::filesystem::path> &moduleSources = {},
	std::filesystem::path stdlibDir = {}, std::filesystem::path rootDir = {}, std::string targetTriple = {}, std::string compilerVersion = {});

} // namespace meh
