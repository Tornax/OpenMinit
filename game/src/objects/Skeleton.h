#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Skeleton : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Skeleton;
	Field spr_dead;
};

}  // namespace minit::objects
