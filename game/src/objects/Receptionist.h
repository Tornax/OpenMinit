#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Receptionist : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Receptionist;
};

}  // namespace minit::objects
