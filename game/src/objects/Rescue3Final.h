#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Rescue3Final : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Rescue3Final;
	Field num;
};

}  // namespace minit::objects
