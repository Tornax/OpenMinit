#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct TreeHider : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::TreeHider;
	Field dir;
};

}  // namespace minit::objects
