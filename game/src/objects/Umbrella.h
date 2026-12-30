#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Umbrella : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Umbrella;
	Field spr_dead;
};

}  // namespace minit::objects
