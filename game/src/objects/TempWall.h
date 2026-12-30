#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct TempWall : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::TempWall;
};

}  // namespace minit::objects
