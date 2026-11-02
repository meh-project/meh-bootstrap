#pragma once

#include <filesystem>
#include <string>

namespace meh {

std::string llvmToolVersion(const std::string &path);
std::string llvmLinkerName(std::string triple);
std::string requireLlvmTool(const std::string &name, const std::string &override = "", const std::string &target = "");
std::filesystem::path findOnPath(const std::string &name);
bool findMuslToolchain(const std::string &arch, std::string &sysroot, std::string &linker, std::string &triple, std::string &error);
std::string findHostLld(const std::string &compiler, const std::string &triple);

}
