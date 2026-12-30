#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Badguy : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Badguy;
	Field dist, size;
};

}  // namespace minit::objects
