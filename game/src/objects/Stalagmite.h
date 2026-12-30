#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Stalagmite : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Stalagmite;
	Field spr_dead;
};

}  // namespace minit::objects
