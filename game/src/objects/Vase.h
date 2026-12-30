#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Vase : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Vase;
	Field spr_dead;
};

}  // namespace minit::objects
