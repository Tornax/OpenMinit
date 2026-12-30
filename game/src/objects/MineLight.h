#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct MineLight : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MineLight;
	Field spr_dead;
};

}  // namespace minit::objects
