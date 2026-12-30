#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct SkullWall : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SkullWall;
};

}  // namespace minit::objects
