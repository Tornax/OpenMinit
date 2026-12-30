#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct ghostnpc : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ghostnpc;
};

}  // namespace minit::objects
