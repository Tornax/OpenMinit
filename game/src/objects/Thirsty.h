#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Thirsty : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Thirsty;
};

}  // namespace minit::objects
