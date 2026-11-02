#pragma once
#include "ast.h"

namespace meh {
// Give colliding module declarations distinct internal names before analysis.
void resolveModuleCollisions(Program &program);
}
