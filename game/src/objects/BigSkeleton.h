#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct BigSkeleton : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BigSkeleton;
	Field spr_dead;
};

}  // namespace minit::objects
