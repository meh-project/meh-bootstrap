#include "toolchain.h"
#include "process.h"
#include <iostream>
#include <map>
#include <regex>
#include <unistd.h>

#include <algorithm>
#include <cstdlib>

#include <vector>

namespace meh {

namespace {

std::map<std::string, std::string> toolVersions;

std::vector<int> toolVersion(const std::string &name, const std::string &base) {
	std::vector<int> version;
	if (name.size() <= base.size() || name.compare(0, base.size(), base) != 0) return version;
	const char separator = name[base.size()];
	if (separator != '-' && separator != '.') return version;
	for (std::size_t index = base.size() + 1; index < name.size();) {
		if (name[index] < '0' || name[index] > '9') {
			++index;
			continue;
		}
		int value = 0;
		while (index < name.size() && name[index] >= '0' && name[index] <= '9') {
			value = value * 10 + (name[index] - '0');
			++index;
		}
		version.push_back(value);
	}
	return version;
}

std::filesystem::path findVersionedTool(const std::filesystem::path &directory, const std::string &name) {
	std::error_code error;
	const auto exact = directory / name;
	if (std::filesystem::is_regular_file(exact, error) && access(exact.c_str(), X_OK) == 0) return exact;
	std::filesystem::path result;
	std::vector<int> resultVersion;
	for (const auto &entry : std::filesystem::directory_iterator(directory, error)) {
		if (error || !entry.is_regular_file() || access(entry.path().c_str(), X_OK) != 0) continue;
		const auto candidateName = entry.path().filename().string();
		const auto version = toolVersion(candidateName, name);
		if (version.empty()) continue;
		if (result.empty() || std::lexicographical_compare(resultVersion.begin(), resultVersion.end(), version.begin(), version.end())) {
			result = entry.path();
			resultVersion = version;
		}
	}
	return result;
}

} // namespace

std::filesystem::path findOnPath(const std::string &name) {
	if (name.find('/') != std::string::npos) return (access(name.c_str(), X_OK) == 0 && std::filesystem::is_regular_file(name)) ? std::filesystem::path(name) : std::filesystem::path{};
	const char *pathEnv = std::getenv("PATH");
	if (pathEnv == nullptr) return {};
	std::string path = pathEnv;
	std::size_t start = 0;
	while (start <= path.size()) {
		const std::size_t colon = path.find(':', start);
		const std::string dir = path.substr(start, colon == std::string::npos ? std::string::npos : colon - start);
		const auto candidate = dir.empty() ? std::filesystem::path(name) : std::filesystem::path(dir) / name;
		if (std::filesystem::is_regular_file(candidate) && access(candidate.c_str(), X_OK) == 0) return candidate;
		if (colon == std::string::npos) break;
		start = colon + 1;
	}
	return {};
}

bool findMuslToolchain(const std::string &arch, std::string &sysroot, std::string &linker, std::string &triple, std::string &error) {
	const std::vector<std::string> prefixes = {arch + "-linux-musl", arch + "-linux-musleabihf"};
	for (const auto &prefix : prefixes) {
		const auto gcc = findOnPath(prefix + "-gcc");
		if (gcc.empty()) continue;

		std::error_code errorCode;
		auto real = std::filesystem::canonical(gcc, errorCode);
		if (errorCode) real = gcc;
		sysroot = real.parent_path().parent_path().string();
		if (std::filesystem::exists(std::filesystem::path(sysroot) / prefix / "include/pthread.h")) sysroot += "/" + prefix;
		if (!std::filesystem::exists(std::filesystem::path(sysroot) / "include/pthread.h") || !std::filesystem::is_directory(std::filesystem::path(sysroot) / "lib")) continue;
		linker = findHostLld("", arch + "-unknown-linux-musl");
		triple = arch + "-unknown-" + prefix.substr((arch + "-").size());
		return true;
	}
	error = "missing musl target libraries for '" + arch + "'; install a musl sysroot and pass --sysroot (Clang and LLD are required)";
	return false;
}

std::string llvmLinkerName(std::string triple) {
	if (triple.empty()) {
#ifdef __APPLE__
		triple = "apple";
#endif
	}
	if (triple.rfind("wasm", 0) == 0) return "wasm-ld";
	if (triple.find("apple") != std::string::npos) return "ld64.lld";
	if (triple.find("windows") != std::string::npos) return "lld-link";
	return "ld.lld";
}

std::string requireLlvmTool(const std::string &name, const std::string &override, const std::string &target) {
	static std::map<std::string, std::string> cache;
	const auto key = name + "|" + override;
	if (const auto it = cache.find(key); it != cache.end()) return it->second;
	std::filesystem::path result;
	if (!override.empty()) result = findOnPath(override);
	else {
		std::vector<std::filesystem::path> directories;
		if (const char *prefix = std::getenv("MEH_LLVM_PREFIX")) directories.push_back(std::filesystem::path(prefix) / "bin");
		for (const auto root : {"/opt/homebrew/opt", "/usr/local/opt", "/usr/lib", "/usr/local/lib"}) {
			directories.push_back(std::filesystem::path(root) / "llvm/bin");
			directories.push_back(std::filesystem::path(root) / "lld/bin");
			std::error_code ec;
			std::vector<std::filesystem::path> versions;
			for (const auto &entry : std::filesystem::directory_iterator(root, ec)) {
				const auto base = entry.path().filename().string();
				if (base.rfind("llvm-", 0) == 0 || base.rfind("llvm@", 0) == 0 || base.rfind("lld@", 0) == 0) versions.push_back(entry.path() / "bin");
			}
			std::sort(versions.begin(), versions.end(), [](const auto &left, const auto &right) {
				const auto versionMajor = [](const auto &path) {
					const auto base = path.parent_path().filename().string();
					return std::strtoul(base.c_str() + base.find_last_of("-@") + 1, nullptr, 10);
				};
				return versionMajor(left) > versionMajor(right);
			});
			directories.insert(directories.end(), versions.begin(), versions.end());
		}
		if (const char *env = std::getenv("PATH")) {
			std::string path = env;
			for (std::size_t start = 0; start <= path.size();) {
				const auto end = path.find(':', start);
				directories.push_back(end == start ? "." : path.substr(start, end - start));
				if (end == std::string::npos) break;
				start = end + 1;
			}
		}
		for (const auto &directory : directories) {
			result = findVersionedTool(directory, name);
			if (!result.empty()) break;
		}
	}
	const auto base = result.filename().string();
	int status = -1;
	std::string version;
	// LLD dispatches using argv[0]; never canonicalise the executable name.
	if (!result.empty() && base != "lld" && (base.rfind("lld-", 0) != 0 || base.rfind("lld-link", 0) == 0))
		version = runProcessCapture({result.string(), "--version"}, status);
	bool valid = status == 0;
	if (name.rfind("clang", 0) == 0) valid &= version.find("clang") != std::string::npos;
	else if (name == "ld64.lld") valid &= version.find("LLD") != std::string::npos && base.rfind(name, 0) == 0;
	else if (name == "ld.lld") valid &= version.find("LLD") != std::string::npos && version.find("GNU linkers") != std::string::npos;
	else if (name == "wasm-ld" || name == "lld-link") valid &= version.find("LLD") != std::string::npos && base.rfind(name, 0) == 0;
	else valid &= version.find("LLVM") != std::string::npos;
	if (name == "opt" || name == "llc") {
		std::smatch match;
		valid &= std::regex_search(version, match, std::regex(R"(LLVM version ([0-9]+)\.([0-9]+))"));
		if (valid) {
			const auto major = std::strtol(match[1].str().c_str(), nullptr, 10);
			const auto minor = std::strtol(match[2].str().c_str(), nullptr, 10);
			valid = major > 23 || (major == 23 && minor >= 1);
		}
	}
	if (!valid) {
		std::cerr << "error: missing or rejected " << name << " '" << (override.empty() ? result.string() : override)
			<< "' for target '" << (target.empty() ? "host" : target) << "'; install LLVM/LLD 23.1 or newer and set MEH_LLVM_PREFIX or PATH; CC/CXX must identify as Clang\n";
		std::exit(1);
	}
	const auto path = std::filesystem::absolute(result).string();
	toolVersions[path] = version;
	return cache[key] = path;
}

std::string llvmToolVersion(const std::string &path) {
	return toolVersions.at(path);
}

std::string findHostLld(const std::string &, const std::string &triple) {
	return requireLlvmTool(llvmLinkerName(triple), "", triple);
}

}
