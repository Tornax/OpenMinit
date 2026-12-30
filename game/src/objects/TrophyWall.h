#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct TrophyWall : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::TrophyWall;
};

}  // namespace minit::objects
