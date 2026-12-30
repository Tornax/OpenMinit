#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Bob : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Bob;
};

}  // namespace minit::objects
