#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct SwordWall : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SwordWall;
};

}  // namespace minit::objects
