#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct SquidWall : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SquidWall;
};

}  // namespace minit::objects
