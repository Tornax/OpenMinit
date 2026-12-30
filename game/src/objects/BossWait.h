#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct BossWait : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BossWait;
	Field spr_dead, stage;
};

}  // namespace minit::objects
