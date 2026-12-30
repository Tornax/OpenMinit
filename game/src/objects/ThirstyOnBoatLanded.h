#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct ThirstyOnBoatLanded : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ThirstyOnBoatLanded;
	Field trophy_index;
};

}  // namespace minit::objects
