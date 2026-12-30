#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct DumpsterLeft : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::DumpsterLeft;
	Field spr_dead;
};

}  // namespace minit::objects
