#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct WateringCanWall : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::WateringCanWall;
};

}  // namespace minit::objects
