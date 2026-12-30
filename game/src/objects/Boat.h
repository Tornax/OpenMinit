#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Boat : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Boat;
	Field spr_dead;
};

}  // namespace minit::objects
