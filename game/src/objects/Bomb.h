#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Bomb : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Bomb;
	Field spr_dead;
};

}  // namespace minit::objects
