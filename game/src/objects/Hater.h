#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Hater : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Hater;
	Field trophy_index;
};

}  // namespace minit::objects
