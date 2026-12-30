#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct LightHouseDoor : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::LightHouseDoor;
	Field lockedsound;
};

}  // namespace minit::objects
