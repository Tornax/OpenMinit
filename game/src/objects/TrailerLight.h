#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct TrailerLight : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::TrailerLight;
	Field spr_dead;
};

}  // namespace minit::objects
