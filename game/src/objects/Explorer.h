#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Explorer : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Explorer;
};

}  // namespace minit::objects
