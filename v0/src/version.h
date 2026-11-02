#pragma once

#include <filesystem>
#include <string>

namespace meh {

// Resolves the git version of the repository containing base. The highest
// version tag is returned only when it names a clean HEAD; otherwise it gets
// a -dirty suffix. Falls back to "dev-dirty" when git is unavailable or base
// is not inside a repository.
std::string gitVersion(const std::filesystem::path &base);

// gitWorktree reports whether base belongs to a usable Git worktree.
bool gitWorktree(const std::filesystem::path &base);

} // namespace meh
