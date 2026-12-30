#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Cooler : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Cooler;
	Field spr_dead;
};

}  // namespace minit::objects
