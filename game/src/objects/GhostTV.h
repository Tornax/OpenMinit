#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct GhostTV : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::GhostTV;
	Field wisdom;
};

}  // namespace minit::objects
