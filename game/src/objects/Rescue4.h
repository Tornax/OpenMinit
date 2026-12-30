#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Rescue4 : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Rescue4;
	Field num;
};

}  // namespace minit::objects
