#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct GraveDoor : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::GraveDoor;
	Field spr_dead;
};

}  // namespace minit::objects
