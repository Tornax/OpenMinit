#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct LaserWall : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::LaserWall;
};

}  // namespace minit::objects
