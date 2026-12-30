#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Toilet : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Toilet;
	Field bone, pee, spr_dead;
};

}  // namespace minit::objects
