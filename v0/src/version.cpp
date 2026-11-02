namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp001[] = "git";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp002[] = "-C";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp003[] = "tag";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp004[] = "--sort=v:refname";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp005[] = "\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp006[] = "describe";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp007[] = "--tags";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp008[] = "--exact-match";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp009[] = "HEAD";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp010[] = "status";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp011[] = "--porcelain";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp012[] = "--untracked-files=no";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp013[] = "-dirty";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp014[] = "dev-dirty";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp015[] = "rev-parse";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp016[] = "--is-inside-work-tree";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcVersionCpp017[] = "true";
}

#include "version.h"

#include "process.h"

#include <sstream>

namespace meh {

static std::string runGit(const std::filesystem::path &base, const std::vector<std::string> &arguments) {
	std::vector<std::string> command = {mehCppLiteralStage1SrcVersionCpp001, mehCppLiteralStage1SrcVersionCpp002, base.string()};
	command.insert(command.end(), arguments.begin(), arguments.end());
	int exitStatus = -1;
	std::string output = runProcessCapture(command, exitStatus);
	if (exitStatus != 0) return {};
	while (!output.empty() && (output.back() == '\n' || output.back() == '\r')) output.pop_back();
	return output;
}

std::string gitVersion(const std::filesystem::path &base) {
	const std::string tags = runGit(base, {mehCppLiteralStage1SrcVersionCpp003, mehCppLiteralStage1SrcVersionCpp004});
	const std::size_t lastTag = tags.find_last_of(mehCppLiteralStage1SrcVersionCpp005);
	const std::string latest = lastTag == std::string::npos ? tags : tags.substr(lastTag + 1);
	const std::string tag = runGit(base, {mehCppLiteralStage1SrcVersionCpp006, mehCppLiteralStage1SrcVersionCpp007, mehCppLiteralStage1SrcVersionCpp008, mehCppLiteralStage1SrcVersionCpp009});
	const std::string dirty = runGit(base, {mehCppLiteralStage1SrcVersionCpp010, mehCppLiteralStage1SrcVersionCpp011, mehCppLiteralStage1SrcVersionCpp012});
	const bool versionTag = latest.size() > 1 && latest[0] == 'v'
		&& latest[1] >= '0' && latest[1] <= '9';
	if (versionTag && tag == latest && dirty.empty()) return latest;
	return versionTag ? latest + mehCppLiteralStage1SrcVersionCpp013 : mehCppLiteralStage1SrcVersionCpp014;
}

bool gitWorktree(const std::filesystem::path &base) {
	int exitStatus = -1;
	const std::string output = runProcessCapture({mehCppLiteralStage1SrcVersionCpp001, mehCppLiteralStage1SrcVersionCpp002, base.string(), mehCppLiteralStage1SrcVersionCpp015, mehCppLiteralStage1SrcVersionCpp016}, exitStatus);
	return exitStatus == 0 && output.find(mehCppLiteralStage1SrcVersionCpp017) != std::string::npos;
}

} // namespace meh
