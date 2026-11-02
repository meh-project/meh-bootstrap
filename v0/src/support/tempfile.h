namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcTempfileH001[] = "meh-";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcTempfileH002[] = "-";
}

#pragma once

#include <cerrno>
#include <chrono>
#include <filesystem>
#include <string>

#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

// Atomic temporary files and directories. A compiler turns user-controlled
// source paths into object files, binaries and toolchain archives in the
// system temp dir, so the names must be unpredictable and created with
// O_EXCL/mkdtemp: a local attacker who could pre-create a symlink at the
// path would redirect the later write (and possibly execution) elsewhere.

// reserveTempFile atomically creates a fresh temporary file with the given
// stem, extension and mode, returning its path. The file exists (empty) on
// return; the caller writes through it. Tools that open with O_TRUNC or
// write in place keep the mode, so a binary is reserved with 0755.
inline bool reserveTempFile(const std::filesystem::path &directory, const std::string &stem, const std::string &extension, mode_t mode, std::filesystem::path &path) {
	if (directory.empty()) return false;
	const auto seed = std::chrono::steady_clock::now().time_since_epoch().count();
	for (unsigned int attempt = 0; attempt < 100; ++attempt) {
		const auto candidate = directory / (mehCppLiteralStage1SrcTempfileH001 + stem + mehCppLiteralStage1SrcTempfileH002 + std::to_string(seed) + mehCppLiteralStage1SrcTempfileH002 + std::to_string(attempt) + extension);
		const int fd = open(candidate.c_str(), O_CREAT | O_EXCL | O_WRONLY, mode);
		if (fd >= 0) { close(fd); path = candidate; return true; }
		if (errno != EEXIST) return false;
	}
	return false;
}

// reserveTempDir creates a fresh temporary directory (mode 0700) and returns
// its path.
inline bool reserveTempDir(const std::string &stem, std::filesystem::path &path) {
	std::error_code error;
	const auto directory = std::filesystem::temp_directory_path(error);
	if (error) return false;
	const auto seed = std::chrono::steady_clock::now().time_since_epoch().count();
	for (unsigned int attempt = 0; attempt < 100; ++attempt) {
		const auto candidate = directory / (mehCppLiteralStage1SrcTempfileH001 + stem + mehCppLiteralStage1SrcTempfileH002 + std::to_string(seed) + mehCppLiteralStage1SrcTempfileH002 + std::to_string(attempt));
		if (mkdir(candidate.c_str(), 0700) == 0) { path = candidate; return true; }
		if (errno != EEXIST) return false;
	}
	return false;
}
