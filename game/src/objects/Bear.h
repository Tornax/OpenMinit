#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Bear : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Bear;
};

}  // namespace minit::objects
