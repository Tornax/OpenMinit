#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Mechanic : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Mechanic;
};

}  // namespace minit::objects
