namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcProcessCpp001[] = "/dev/null";
}

#include "process.h"

#include <cerrno>
#include <chrono>
#include <cstdio>
#include <cstring>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

#include <fcntl.h>
#include <spawn.h>

extern char **environ;

namespace meh {

int runProcess(const std::vector<std::string> &arguments, const std::function<void(int)> &progress) {
	if (arguments.empty()) return -1;
	std::vector<char *> argv;
	argv.reserve(arguments.size() + 1);
	for (const auto &argument : arguments) argv.push_back(const_cast<char *>(argument.c_str()));
	argv.push_back(nullptr);
	// posix_spawnp may synchronously wait for an implementation-specific child
	// setup path. That makes a stalled linker indistinguishable from a stalled
	// launch. Stage1 has no worker threads here, so fork/execvp is safe and
	// returns the child PID immediately for progress reporting.
	const pid_t child = fork();
	if (child < 0) return -1;
	if (child == 0) {
		execvp(argv[0], argv.data());
		_exit(127);
	}
	if (progress) progress(static_cast<int>(child));
	int result = 0;
	// Long compiler links need a visible heartbeat so an active linker is not
	// mistaken for a deadlocked build.
	const auto reportAt = std::chrono::steady_clock::now() + std::chrono::seconds(5);
	auto nextReport = reportAt;
	for (;;) {
		const pid_t waited = waitpid(child, &result, WNOHANG);
		if (waited == child) break;
		if (waited < 0) {
			if (errno == EINTR) continue;
			std::fprintf(stderr, "error: waitpid(%d) failed: %s\n", static_cast<int>(child), std::strerror(errno));
			return -1;
		}
		if (progress && std::chrono::steady_clock::now() >= nextReport) {
			progress(static_cast<int>(child));
			nextReport += std::chrono::seconds(10);
		}
		usleep(100000);
	}
	if (WIFSIGNALED(result)) return 128 + WTERMSIG(result);
	if (!WIFEXITED(result)) return -1;
	return WEXITSTATUS(result);
}

int runProcessRedirect(const std::vector<std::string> &arguments,
	const std::filesystem::path &stdoutPath, const std::filesystem::path &stderrPath,
	const std::function<void(int)> &progress) {
	if (arguments.empty()) return -1;
	std::vector<char *> argv;
	argv.reserve(arguments.size() + 1);
	for (const auto &argument : arguments) argv.push_back(const_cast<char *>(argument.c_str()));
	argv.push_back(nullptr);
	posix_spawn_file_actions_t actions;
	posix_spawn_file_actions_init(&actions);
	posix_spawn_file_actions_addopen(&actions, STDOUT_FILENO, stdoutPath.c_str(), O_WRONLY | O_CREAT | O_TRUNC, 0600);
	posix_spawn_file_actions_addopen(&actions, STDERR_FILENO, stderrPath.c_str(), O_WRONLY | O_CREAT | O_TRUNC, 0600);
	pid_t child = 0;
	const int spawnError = posix_spawnp(&child, argv[0], &actions, nullptr, argv.data(), environ);
	posix_spawn_file_actions_destroy(&actions);
	if (spawnError != 0) return -1;
	if (progress) progress(static_cast<int>(child));
	int result = 0;
	if (waitpid(child, &result, 0) < 0) return -1;
	if (WIFSIGNALED(result)) return 128 + WTERMSIG(result);
	if (!WIFEXITED(result)) return -1;
	return WEXITSTATUS(result);
}

std::string runProcessCapture(const std::vector<std::string> &arguments, int &exitStatus) {
	exitStatus = -1;
	if (arguments.empty()) return {};
	int output[2];
	if (pipe(output) != 0) return {};
	int errorFd = open(mehCppLiteralStage1SrcProcessCpp001, O_WRONLY);
	if (errorFd < 0) {
		close(output[0]);
		close(output[1]);
		return {};
	}
	std::vector<char *> argv;
	argv.reserve(arguments.size() + 1);
	for (const auto &argument : arguments) argv.push_back(const_cast<char *>(argument.c_str()));
	argv.push_back(nullptr);
	posix_spawn_file_actions_t actions;
	posix_spawn_file_actions_init(&actions);
	posix_spawn_file_actions_adddup2(&actions, output[1], STDOUT_FILENO);
	posix_spawn_file_actions_adddup2(&actions, errorFd, STDERR_FILENO);
	posix_spawn_file_actions_addclose(&actions, output[0]);
	posix_spawn_file_actions_addclose(&actions, output[1]);
	posix_spawn_file_actions_addclose(&actions, errorFd);
	pid_t child = 0;
	const int spawnError = posix_spawnp(&child, argv[0], &actions, nullptr, argv.data(), environ);
	posix_spawn_file_actions_destroy(&actions);
	close(output[1]);
	close(errorFd);
	if (spawnError != 0) {
		close(output[0]);
		return {};
	}
	std::string result;
	char buffer[4096];
	for (;;) {
		const ssize_t count = read(output[0], buffer, sizeof buffer);
		if (count > 0) result.append(buffer, static_cast<std::size_t>(count));
		else if (count == 0 || (count < 0 && errno != EINTR)) break;
	}
	close(output[0]);
	if (waitpid(child, &exitStatus, 0) < 0) {
		exitStatus = -1;
		return {};
	}
	if (WIFSIGNALED(exitStatus)) {
		exitStatus = 128 + WTERMSIG(exitStatus);
		return result;
	}
	if (!WIFEXITED(exitStatus)) {
		exitStatus = -1;
		return {};
	}
	exitStatus = WEXITSTATUS(exitStatus);
	return result;
}

} // namespace meh
