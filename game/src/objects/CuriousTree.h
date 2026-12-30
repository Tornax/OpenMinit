#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct CuriousTree : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::CuriousTree;
	Field foto;
};

}  // namespace minit::objects
