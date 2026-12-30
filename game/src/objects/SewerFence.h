#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct SewerFence : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SewerFence;
};

}  // namespace minit::objects
