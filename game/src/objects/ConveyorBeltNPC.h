#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct ConveyorBeltNPC : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ConveyorBeltNPC;
	Field conv;
};

}  // namespace minit::objects
