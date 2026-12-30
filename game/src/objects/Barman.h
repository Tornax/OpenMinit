#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Barman : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Barman;
};

}  // namespace minit::objects
