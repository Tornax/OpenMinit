#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Rescue2 : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Rescue2;
	Field num;
};

}  // namespace minit::objects
