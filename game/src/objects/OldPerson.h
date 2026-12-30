#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct OldPerson : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::OldPerson;
	Field trophy_index;
};

}  // namespace minit::objects
