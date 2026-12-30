#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct CEO : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::CEO;
};

}  // namespace minit::objects
