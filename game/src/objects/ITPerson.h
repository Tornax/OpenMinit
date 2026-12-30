#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct ITPerson : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ITPerson;
};

}  // namespace minit::objects
