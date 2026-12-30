#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct RobotArm : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::RobotArm;
	Field spr_dead;
};

}  // namespace minit::objects
