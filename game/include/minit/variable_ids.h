#pragma once

namespace minit {

enum class VariableId {
#define VARIABLE(name) name,
#include "minit/variables.inc"
#undef VARIABLE
	COUNT,
};

}  // namespace minit
