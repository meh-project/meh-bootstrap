namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp001[] = "mehkfile";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp002[] = "/";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp003[] = "MEH_MODULE_CACHE";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp047[] = "MEH_CACHE_DIR";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp048[] = "XDG_CACHE_HOME";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp004[] = "HOME";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp005[] = ".cache";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp006[] = "meh";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp007[] = "modules";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp009[] = ".";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp010[] = "..";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp011[] = "./";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp012[] = "module path must be host/org/repo[/subdir] or a local repository path";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp013[] = "https://";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp014[] = "module path segment '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp015[] = "' is not allowed";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp016[] = "require version '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp017[] = "mod";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp018[] = "could not find a temporary directory for the module fetch";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp019[] = "git";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp020[] = "clone";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp021[] = "--depth";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp022[] = "1";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp023[] = "--branch";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp024[] = "could not fetch module '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp025[] = "'";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp026[] = "";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp027[] = ": ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp028[] = "module '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp029[] = "' has no '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp030[] = "' directory in its repository";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp031[] = "could not create the module cache directory";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp032[] = "could not copy module '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp033[] = "' into the cache";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp034[] = ".git";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp035[] = "require '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp036[] = "' needs a version";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp037[] = "' has an invalid version '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp038[] = "@";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp039[] = ".meh";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp040[] = "could not read source file";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp041[] = "main";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp042[] = "file declares @mod '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp043[] = "' but the module directory expects '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp044[] = "runtime";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp045[] = "duplicate embedded virtual path '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProjectCpp046[] = "'";
}

#include "project.h"

#include "lexer.h"
#include "parser.h"
#include "process.h"
#include "target.h"
#include "tempfile.h"

#include <algorithm>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <sstream>
#include <unordered_set>

namespace meh {


std::optional<Project> findProject(const std::filesystem::path &directory) {
	const auto resolved = std::filesystem::weakly_canonical(directory);
	const auto projectFile = resolved / mehCppLiteralStage1SrcProjectCpp001;
	if (!std::filesystem::exists(projectFile)) return std::nullopt;
	Project project;
	project.directory = resolved;
	project.configFile = projectFile.filename().string();
	project.moduleName = resolved.filename().string();
	return project;
}

std::optional<Project> projectContaining(const std::filesystem::path &sourceFile) {
	// Collect every mehkfile walking up from the file, nearest first; the
	// outermost descriptor is the workspace root used for module resolution.
	std::vector<std::filesystem::path> projectDirs;
	for (auto current = std::filesystem::weakly_canonical(sourceFile).parent_path(); ; ) {
		if (std::filesystem::exists(current / mehCppLiteralStage1SrcProjectCpp001)) projectDirs.push_back(current);
		const auto parent = current.parent_path();
		if (parent == current) break;
		current = parent;
	}
	if (projectDirs.empty()) return std::nullopt;
	return findProject(projectDirs.back());
}

std::string projectBinaryName(const Project &project) {
	return project.binaryName.empty() ? project.directory.filename().string() : project.binaryName;
}

std::string projectLibraryName(const Project &project) {
	return project.libraryName.empty() ? project.directory.filename().string() : project.libraryName;
}

namespace {
void collectWorkspace(const Project &project, std::vector<Project> &out, std::unordered_set<std::string> &visited) {
	if (!visited.insert(project.directory.string()).second) return;
	out.push_back(project);
	for (const auto &member : project.members) {
		const auto memberDir = std::filesystem::weakly_canonical(project.directory / member);
		std::optional<Project> memberProject = findProject(memberDir);
		if (!memberProject) {
			// A bare module directory: no spec, so the directory name is its
			// module, and it inherits the enclosing project's compiler version.
			Project bare;
			bare.directory = memberDir;
			bare.moduleName = memberDir.filename().string();
			bare.mehVersion = project.mehVersion;
			memberProject = std::move(bare);
		}
		if (memberProject->mehVersion.empty()) memberProject->mehVersion = project.mehVersion;
		if (!memberProject->configFile.empty() && !project.moduleName.empty() && memberProject->moduleName.find('/') == std::string::npos) {
			// The member's module path is calculated from the top level: the
			// enclosing module path plus the member's position under it.
			const auto relative = std::filesystem::relative(memberDir, std::filesystem::weakly_canonical(project.directory)).generic_string();
			memberProject->moduleName = project.moduleName + mehCppLiteralStage1SrcProjectCpp002 + relative;
		}
		collectWorkspace(*memberProject, out, visited);
	}
}
} // namespace

std::vector<Project> resolveWorkspace(const Project &root) {
	std::vector<Project> result;
	std::unordered_set<std::string> visited;
	collectWorkspace(root, result, visited);
	return result;
}

std::filesystem::path moduleCacheRoot() {
	if (const char *override = std::getenv(mehCppLiteralStage1SrcProjectCpp003)) return override;
	if (const char *cache = std::getenv(mehCppLiteralStage1SrcProjectCpp047); cache != nullptr && *cache != '\0') return std::filesystem::path(cache) / mehCppLiteralStage1SrcProjectCpp007;
	if (const char *xdg = std::getenv(mehCppLiteralStage1SrcProjectCpp048); xdg != nullptr && *xdg != '\0') return std::filesystem::path(xdg) / mehCppLiteralStage1SrcProjectCpp006 / mehCppLiteralStage1SrcProjectCpp007;
	if (const char *home = std::getenv(mehCppLiteralStage1SrcProjectCpp004)) return std::filesystem::path(home) / mehCppLiteralStage1SrcProjectCpp005 / mehCppLiteralStage1SrcProjectCpp006 / mehCppLiteralStage1SrcProjectCpp007;
	return std::filesystem::temp_directory_path() / mehCppLiteralStage1SrcProjectCpp006 / mehCppLiteralStage1SrcProjectCpp007;
}

// A require's version and subdir are used as a cache directory name and as a
// path under the cloned repository, so both must be free of traversal.
// Versions with slashes (Git refs) are rejected; tags and commit hashes are
// the common case. Returns false for empty values, path separators and the
// '.'/'..' components that could climb out of the cache or the clone.
static bool safeModuleComponent(const std::string &value) {
	if (value.empty()) return false;
	if (value == mehCppLiteralStage1SrcProjectCpp009 || value == mehCppLiteralStage1SrcProjectCpp010) return false;
	for (const char character : value) {
		if (character == '/' || character == '\\') return false;
	}
	return true;
}

static std::string moduleCacheKey(const std::string &value) {
	static constexpr char hex[] = "0123456789abcdef";
	std::string key;
	key.reserve(value.size() * 2);
	for (const unsigned char character : value) {
		key.push_back(hex[character >> 4]);
		key.push_back(hex[character & 0x0f]);
	}
	return key;
}

// Clones the repository behind a module path at the given version into
// cacheDir. A path is host/org/repo[/subdir], whose repository is the first
// three segments and whose module is the remaining subdirectory; a path that
// starts with '/' or './' is taken as a local repository source. Returns false
// and records a diagnostic on failure.
static bool fetchModule(const std::string &modulePath, const std::string &version, const std::filesystem::path &cacheDir, Diagnostics &diagnostics) {
	std::string repository;
	std::string subdir;
	if (modulePath[0] == '/' || modulePath.rfind(mehCppLiteralStage1SrcProjectCpp011, 0) == 0) {
		repository = modulePath;
	} else {
		std::vector<std::string> segments;
		std::string current;
		for (const char character : modulePath) {
			if (character == '/') { segments.push_back(current); current.clear(); }
			else current += character;
		}
		if (!current.empty()) segments.push_back(current);
		if (segments.size() < 3) {
			diagnostics.error({modulePath, 1, 1}, mehCppLiteralStage1SrcProjectCpp012);
			return false;
		}
		repository = mehCppLiteralStage1SrcProjectCpp013 + segments[0] + mehCppLiteralStage1SrcProjectCpp002 + segments[1] + mehCppLiteralStage1SrcProjectCpp002 + segments[2];
		for (std::size_t index = 3; index < segments.size(); ++index) {
			if (!safeModuleComponent(segments[index])) {
				diagnostics.error({modulePath, 1, 1}, mehCppLiteralStage1SrcProjectCpp014 + segments[index] + mehCppLiteralStage1SrcProjectCpp015);
				return false;
			}
			if (index > 3) subdir += mehCppLiteralStage1SrcProjectCpp002;
			subdir += segments[index];
		}
	}
	if (!safeModuleComponent(version)) {
		diagnostics.error({modulePath, 1, 1}, mehCppLiteralStage1SrcProjectCpp016 + version + mehCppLiteralStage1SrcProjectCpp015);
		return false;
	}
	std::error_code error;
	std::filesystem::path temporary;
	if (!reserveTempDir(mehCppLiteralStage1SrcProjectCpp017, temporary)) {
		diagnostics.error({modulePath, 1, 1}, mehCppLiteralStage1SrcProjectCpp018);
		return false;
	}
	int exitStatus = -1;
	const std::string output = runProcessCapture({mehCppLiteralStage1SrcProjectCpp019, mehCppLiteralStage1SrcProjectCpp020, mehCppLiteralStage1SrcProjectCpp021, mehCppLiteralStage1SrcProjectCpp022, mehCppLiteralStage1SrcProjectCpp023, version, repository, temporary.string()}, exitStatus);
	if (exitStatus != 0 || !std::filesystem::is_directory(temporary)) {
		diagnostics.error({modulePath, 1, 1}, mehCppLiteralStage1SrcProjectCpp024 + modulePath + mehCppLiteralStage1SrcProjectCpp025 + (output.empty() ? mehCppLiteralStage1SrcProjectCpp026 : mehCppLiteralStage1SrcProjectCpp027 + output));
		return false;
	}
	auto source = temporary;
	if (!subdir.empty()) source /= subdir;
	if (!std::filesystem::exists(source)) {
		diagnostics.error({modulePath, 1, 1}, mehCppLiteralStage1SrcProjectCpp028 + modulePath + mehCppLiteralStage1SrcProjectCpp029 + subdir + mehCppLiteralStage1SrcProjectCpp030);
		std::filesystem::remove_all(temporary, error);
		return false;
	}
	std::filesystem::create_directories(cacheDir.parent_path(), error);
	if (error) {
		diagnostics.error({modulePath, 1, 1}, mehCppLiteralStage1SrcProjectCpp031);
		std::filesystem::remove_all(temporary, error);
		return false;
	}
	std::filesystem::copy(source, cacheDir, std::filesystem::copy_options::recursive | std::filesystem::copy_options::overwrite_existing, error);
	if (error) {
		diagnostics.error({modulePath, 1, 1}, mehCppLiteralStage1SrcProjectCpp032 + modulePath + mehCppLiteralStage1SrcProjectCpp033);
		std::filesystem::remove_all(cacheDir, error);
		std::filesystem::remove_all(temporary, error);
		return false;
	}
	std::filesystem::remove_all(cacheDir / mehCppLiteralStage1SrcProjectCpp034, error);
	std::filesystem::remove_all(temporary, error);
	return true;
}

std::unordered_map<std::string, std::filesystem::path> resolveModules(const Project &project, Diagnostics &diagnostics) {
	std::unordered_map<std::string, std::filesystem::path> result;
	if (project.requires_.empty()) return result;
	const auto cacheRoot = moduleCacheRoot();
	for (const auto &require : project.requires_) {
		const auto &modulePath = require.first;
		const auto &version = require.second;
		if (version.empty()) {
			diagnostics.error({modulePath, 1, 1}, mehCppLiteralStage1SrcProjectCpp035 + modulePath + mehCppLiteralStage1SrcProjectCpp036);
			continue;
		}
		if (!safeModuleComponent(version)) {
			diagnostics.error({modulePath, 1, 1}, mehCppLiteralStage1SrcProjectCpp035 + modulePath + mehCppLiteralStage1SrcProjectCpp037 + version + mehCppLiteralStage1SrcProjectCpp025);
			continue;
		}
		const auto cacheKey = moduleCacheKey(modulePath);
		const auto cacheDir = cacheRoot / (cacheKey + mehCppLiteralStage1SrcProjectCpp038 + version);
		bool present = false;
		std::error_code error;
		for (const auto &entry : std::filesystem::directory_iterator(cacheDir, error)) {
			if (!error && entry.is_regular_file() && entry.path().extension() == mehCppLiteralStage1SrcProjectCpp039) { present = true; break; }
		}
		if (!present) {
			if (!fetchModule(modulePath, version, cacheDir, diagnostics)) continue;
		}
		result[modulePath] = cacheDir;
	}
	return result;
}

bool parseProject(const Project &project, Diagnostics &diagnostics, Program &program, const std::unordered_map<std::string, std::filesystem::path> &moduleSources, std::filesystem::path stdlibDir, std::filesystem::path rootDir, std::string targetTriple, std::string compilerVersion) {
	std::vector<std::filesystem::path> files;
	std::error_code error;
	for (const auto &entry : std::filesystem::directory_iterator(project.directory, error)) {
		if (error) break;
		if (!entry.is_regular_file()) continue;
		if (entry.path().extension() != mehCppLiteralStage1SrcProjectCpp039) continue;
		files.push_back(std::filesystem::weakly_canonical(entry.path()));
	}
	TargetSpec active;
	std::string targetError;
	const auto activeArg = targetTriple.empty() ? hostOsName() + mehCppLiteralStage1SrcProjectCpp002 + hostArch() : targetTriple;
	if (parseTarget(activeArg, active, targetError)) files = selectTargetFiles(files, &active);
	else diagnostics.error({project.directory.string(), 1, 1}, targetError.c_str());
	auto loaded = std::make_shared<std::unordered_set<std::filesystem::path>>(files.begin(), files.end());
	// Top-level project files share the module load set, so they must also
	// share enum values.  Otherwise a later file skips an already-loaded
	// syntax module and loses its N/Tok references.
	auto enumValues = std::make_shared<std::unordered_map<std::string, long long>>();
	std::string expectedModule;
	for (const auto &file : files) {
		std::ifstream input(file, std::ios::binary);
		if (!input) {
			diagnostics.error({file.string(), 1, 1}, mehCppLiteralStage1SrcProjectCpp040);
			return false;
		}
		std::ostringstream stream;
		stream << input.rdbuf();
		Lexer lexer(file.string(), stream.str(), diagnostics);
		Parser parser(lexer.lex(), diagnostics, file.parent_path(), loaded, moduleSources, stdlibDir, rootDir, targetTriple, enumValues, compilerVersion);
		Program moduleProgram = parser.parse();
		if (diagnostics.hasErrors()) return false;
		// Every file in a module directory must declare the same @mod
		// (unmarked files count as `main`), Go-style.
		const std::string declared = moduleProgram.moduleName.empty() ? mehCppLiteralStage1SrcProjectCpp041 : moduleProgram.moduleName;
		if (expectedModule.empty()) expectedModule = declared;
		else if (declared != expectedModule) {
			diagnostics.error({file.string(), 1, 1}, (mehCppLiteralStage1SrcProjectCpp042 + declared + mehCppLiteralStage1SrcProjectCpp043 + expectedModule + mehCppLiteralStage1SrcProjectCpp025).c_str());
		}
		if (program.moduleName.empty()) program.moduleName = moduleProgram.moduleName;
		program.isLibrary = program.isLibrary || moduleProgram.isLibrary;
		for (auto &function : moduleProgram.functions) program.functions.push_back(std::move(function));
		for (auto &declaration : moduleProgram.structs) { if (declaration.module.empty()) declaration.module = declared; program.structs.push_back(std::move(declaration)); }
		for (auto &extension : moduleProgram.extensions) program.extensions.push_back(std::move(extension));
		for (auto &declaration : moduleProgram.enums) { if (declaration.module.empty()) declaration.module = declared; program.enums.push_back(std::move(declaration)); }
		for (auto &declaration : moduleProgram.interfaces) { if (declaration.module.empty()) declaration.module = declared; program.interfaces.push_back(std::move(declaration)); }
		for (auto &link : moduleProgram.links) program.links.push_back(std::move(link));
		for (auto &asset : moduleProgram.assembly) program.assembly.push_back(std::move(asset));
		for (auto &implementation : moduleProgram.nativeImplementations) program.nativeImplementations.push_back(std::move(implementation));
		for (auto &asset : moduleProgram.embeddedAssets) {
			bool duplicate = false;
			for (const auto &existing : program.embeddedAssets) {
				if (existing.virtualPath == asset.virtualPath) { duplicate = true; break; }
			}
			if (duplicate) {
				diagnostics.error(asset.location, (mehCppLiteralStage1SrcProjectCpp045 + asset.virtualPath + mehCppLiteralStage1SrcProjectCpp046).c_str());
				continue;
			}
			program.embeddedAssets.push_back(std::move(asset));
		}
		if (moduleProgram.embedCodec != 0) program.embedCodec = moduleProgram.embedCodec;
		for (auto &import : moduleProgram.importedModules) program.importedModules.push_back(std::move(import));
		if (!moduleProgram.isLibrary) {
			for (auto &statement : moduleProgram.topLevel) program.topLevel.push_back(std::move(statement));
		}
		for (auto &block : moduleProgram.buildBlocks) program.buildBlocks.push_back(std::move(block));
		// Module consts are declarative and live with the module, so they merge
		// in here too, mirroring mergeProgram in the parser; a project build
		// otherwise drops every const its files (or their @inc'd modules)
		// declare, breaking qualified references like os.Separator.
		for (auto &mc : moduleProgram.moduleConsts) program.moduleConsts.push_back(std::move(mc));
		// Module-level mutable `mut` globals merge the same way.
		for (auto &mg : moduleProgram.moduleGlobals) program.moduleGlobals.push_back(std::move(mg));
	}
	// The runtime prelude (stdlib/runtime/*.meh) is always loaded so the
	// string-to-number functions are available without an @inc.
	{
		const auto runtimeDir = stdlibDir / mehCppLiteralStage1SrcProjectCpp044;
		std::error_code error;
		if (std::filesystem::is_directory(runtimeDir, error)) {
			// Reuse the shared loaded set so an explicit `@inc runtime` in a
			// project file does not re-merge the prelude.
			Parser prelude({}, diagnostics, runtimeDir, loaded, moduleSources, stdlibDir, rootDir, targetTriple, nullptr, compilerVersion);
			prelude.mergeRuntimePrelude(program);
		}
	}
	return true;
}

} // namespace meh
