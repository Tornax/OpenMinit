#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Fisherman : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Fisherman;
};

}  // namespace minit::objects
