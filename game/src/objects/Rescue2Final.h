#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Rescue2Final : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Rescue2Final;
	Field num;
};

}  // namespace minit::objects
