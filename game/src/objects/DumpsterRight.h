#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct DumpsterRight : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::DumpsterRight;
	Field spr_dead;
};

}  // namespace minit::objects
