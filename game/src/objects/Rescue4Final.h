#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Rescue4Final : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Rescue4Final;
	Field num;
};

}  // namespace minit::objects
