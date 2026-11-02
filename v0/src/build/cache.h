#pragma once

#include <filesystem>
#include <string>

namespace meh {

// SHA-256 of a file's contents as lowercase hex, or an empty string when the
// file cannot be read.
std::string hashFile(const std::filesystem::path &path);

// SHA-256 of a byte string as lowercase hex.
std::string hashBytes(const std::string &data);

// SHA-256 of a source file and its recursively quoted local includes. Returns
// an empty string when a dependency cannot be read.
std::string hashSourceDependencies(const std::filesystem::path &path);

// The directory where precompiled runtime objects are cached so `meh build`
// never recompiles the embedded runtime for every program: MEH_CACHE_DIR/runtime
// when set, else ~/.cache/meh/runtime (XDG_CACHE_HOME honoured). Callers create
// the directory before writing to it.
std::filesystem::path runtimeCacheRoot();

} // namespace meh
