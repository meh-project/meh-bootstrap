#pragma once

#include <string>
#include <vector>
#include <filesystem>
#include <functional>

namespace meh {

// Runs an executable without a shell, inheriting the caller's standard
// streams and returning its exit status.
int runProcess(const std::vector<std::string> &arguments,
	const std::function<void(int)> &progress = {});

// Runs an executable without a shell, capturing standard output and returning
// an empty string on spawn or wait failure. Standard error is discarded.
std::string runProcessCapture(const std::vector<std::string> &arguments, int &exitStatus);

// Runs an executable without a shell, redirecting its standard streams to
// the supplied files.
int runProcessRedirect(const std::vector<std::string> &arguments,
	const std::filesystem::path &stdoutPath, const std::filesystem::path &stderrPath,
	const std::function<void(int)> &progress = {});

} // namespace meh
