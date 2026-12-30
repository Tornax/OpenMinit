#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Rescue1Final : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Rescue1Final;
	Field num;
};

}  // namespace minit::objects
