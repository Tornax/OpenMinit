#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct BombWall : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BombWall;
};

}  // namespace minit::objects
