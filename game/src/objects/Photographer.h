#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Photographer : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Photographer;
	Field foto;
};

}  // namespace minit::objects
