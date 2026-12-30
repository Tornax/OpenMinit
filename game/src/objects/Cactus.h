#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Cactus : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Cactus;
	Field spr_dead;
};

}  // namespace minit::objects
