#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Worker : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Worker;
};

}  // namespace minit::objects
