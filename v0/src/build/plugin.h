#pragma once

#include <filesystem>
#include <map>
#include <optional>
#include <string>
#include <vector>

namespace meh {

// A downloadable compiler component: a typed, versioned package the compiler
// can install and consult. `toolchain` plugins provide a cross sysroot and,
// when the plugin's host matches the build host, its linker and strip tools;
// the `provides` map holds those paths relative to the plugin directory. The
// `tools` type is reserved for host binutils (lld, llvm-ar, ...) but ships no
// entries yet.
struct Plugin {
	std::string id;
	std::string type;
	std::string version;
	std::string url;
	std::string sha256;
	std::string host; // "any", or "<os>-<arch>" like "linux-x86_64"
	std::map<std::string, std::string> provides;
	std::string installPath; // absolute directory when installed
	bool bundled = false;
};

// The directory installed plugins live in: MEH_PLUGIN_DIR, else
// MEH_CACHE_DIR/plugins, else ~/.cache/meh/plugins. Callers create it before
// writing.
std::filesystem::path pluginRoot();

// The catalog of plugins the binary ships with, sorted by id.
std::vector<Plugin> bundledPlugins();

// Plugins unpacked under pluginRoot(), sorted by id.
std::vector<Plugin> installedPlugins();

// Every known plugin: bundled catalog plus installed ones, installed shadowing
// a bundled entry with the same id.
std::vector<Plugin> allPlugins();

// The installed plugin with this id, if any.
std::optional<Plugin> installedPlugin(const std::string &id);

// Fetches and unpacks the plugin into pluginRoot()/<id>@<version>/, verifying
// the sha256 when one is recorded. Returns an empty string on success, else an
// error message.
std::string installPlugin(const Plugin &plugin);

// Removes an installed plugin from disk. Returns an empty string on success,
// else an error message.
std::string removePlugin(const std::string &id);

// Whether an installed plugin's files are intact (its manifest exists).
bool pluginHealthy(const Plugin &plugin);

// Whether the plugin's binaries run on this host (its host tag is "any" or
// matches "<hostOs>-<hostArch>").
bool pluginHostMatches(const Plugin &plugin);

// A value from a plugin's provides map, or "" when absent.
std::string pluginProvides(const Plugin &plugin, const std::string &key);

// The installed toolchain plugin serving the given LLVM triple or target arch,
// if any.
std::optional<Plugin> toolchainForTarget(const std::string &triple, const std::string &arch);

} // namespace meh
