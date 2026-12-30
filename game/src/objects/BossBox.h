#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct BossBox : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BossBox;
	Field z;
};

}  // namespace minit::objects
