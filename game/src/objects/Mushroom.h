#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Mushroom : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Mushroom;
	Field spr_dead;
};

}  // namespace minit::objects
