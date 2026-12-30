#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Storekeeper : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Storekeeper;
	Field cost;
};

}  // namespace minit::objects
