#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct HeartWall : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::HeartWall;
};

}  // namespace minit::objects
