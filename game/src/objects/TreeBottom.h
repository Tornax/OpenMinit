#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct TreeBottom : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::TreeBottom;
	Field dir, spr_dead, starty;
};

}  // namespace minit::objects
