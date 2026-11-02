#pragma once

#include "ast.h"

#include <ostream>

namespace meh {

// Prints a canonical, deterministic tree dump of a parsed Program to out. The
// format is the shared contract between the C++ compiler and the syntax
// module: stdlib/syntax/dump.meh emits the identical lines from its own Node
// tree, so `meh dump-ast` and the Meh-side dump can be diffed byte for byte.
// A raw parse (see Parser::setRawParse) is what makes the two comparable: no
// @inc merging, no enum-reference rewriting.
void dumpAst(std::ostream &out, const Program &program);

} // namespace meh
