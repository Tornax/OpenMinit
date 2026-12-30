#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct tempTree : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::tempTree;
};

}  // namespace minit::objects
