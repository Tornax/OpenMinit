#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Jake : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Jake;
	Field trophy_index;
};

}  // namespace minit::objects
