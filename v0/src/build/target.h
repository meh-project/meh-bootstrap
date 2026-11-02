#pragma once

#include <string>
#include <filesystem>
#include <vector>

namespace meh {

// A parsed -T target: os/arch synonyms (darwin/aarch64, macos/arm64, ...) or a
// raw LLVM triple. The canonical triple drives object emission and the
// --target= flag passed to the C++ toolchain when linking.
struct TargetSpec {
	std::string triple;    // canonical LLVM triple, e.g. aarch64-unknown-linux-gnu
	std::string argument;  // as typed on the command line
	bool isHost = false;
};

// Parses the -T argument into a canonical triple. Returns false and fills
// error with a description of the problem when the target is not recognised.
bool parseTarget(const std::string &argument, TargetSpec &spec, std::string &error);

// Applies a normalised macOS deployment target to an Apple TargetSpec.
// VERSION accepts major or major.minor decimal spellings.
bool setMacosDeploymentTarget(TargetSpec &spec, const std::string &version, std::string &error);

// Applies the oldest supported macOS deployment target for an Apple spec.
bool applyDefaultMacosDeploymentTarget(TargetSpec &spec, std::string &error);

// True when a binary built for spec.triple can run on this host, including
// Apple-to-Apple builds (arm64 <-> x86_64 under Rosetta).
bool targetRunsOnHost(const TargetSpec &spec);

// True for Apple targets, which ship libc++ in their SDKs; other targets
// generally expect libstdc++ from the cross sysroot.
bool targetIsApple(const TargetSpec &spec);

// The canonical LLVM architecture name of a target (e.g. "x86_64",
// "aarch64", "arm"), used to pick a matching cross toolchain.
std::string targetArch(const TargetSpec &spec);

// Canonical Meh OS name of a target triple (e.g. "darwin", "linux",
// "freebsd"), as used by @link directives; empty when the OS is unsupported.
std::string targetOsName(const std::string &triple);

// Canonical Meh OS name of this build host, e.g. "darwin" on macOS.
std::string hostOsName();

// Canonical LLVM architecture name of this build host, e.g. "aarch64" on Apple
// Silicon, "x86_64" on Intel.
std::string hostArch();

// The canonical LLVM architecture name of a bare arch spelling (e.g. "amd64"
// and "x64" both become "x86_64"), or "" when the name is not recognised. Used
// to resolve a `meh tool install <arch>` argument to a toolchain plugin.
std::string canonicalArch(const std::string &name);

// The canonical form of a Meh OS name as written in @link (e.g. "macos" and
// "osx" both become "darwin"); empty when the name is not recognised.
std::string canonicalOs(const std::string &name);

// Whether name is an accepted Meh OS name for @link directives.
bool isKnownOs(const std::string &name);

// Returns true when a source file is part of the active target. Unsuffixed
// files are always selected; recognised _os, _arch and _os_arch suffixes are
// selected only for that target. Call selectTargetFiles for a directory so a
// combined variant replaces its single-suffix siblings. WASI _wasm32 files
// may replace an unsuffixed file with the same stem when the ABI is different.
bool targetFileSelected(const std::filesystem::path &path, const TargetSpec *target);
std::vector<std::filesystem::path> selectTargetFiles(const std::vector<std::filesystem::path> &files, const TargetSpec *target);

} // namespace meh
