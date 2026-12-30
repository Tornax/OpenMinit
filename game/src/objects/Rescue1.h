#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Rescue1 : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Rescue1;
	Field num;
};

}  // namespace minit::objects
