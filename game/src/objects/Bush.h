#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Bush : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Bush;
	Field spr_dead;
};

}  // namespace minit::objects
