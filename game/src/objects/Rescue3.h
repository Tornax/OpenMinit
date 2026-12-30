#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Rescue3 : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Rescue3;
	Field num;
};

}  // namespace minit::objects
