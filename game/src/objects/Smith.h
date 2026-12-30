#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Smith : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Smith;
};

}  // namespace minit::objects
