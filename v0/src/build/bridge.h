#pragma once

#include "ast.h"

#include <string>

namespace meh {

bool bridgePlainStructUsable(const Program &program, const StructDecl &declaration);
std::string bridgeStorageType(const Program &program, const std::string &name);
std::string bridgeFieldType(const Program &program, const std::string &name);
std::string bridgeStructTypedefs(const Program &program);

}
