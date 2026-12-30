#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct SwampGrass : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SwampGrass;
	Field spr_dead;
};

}  // namespace minit::objects
