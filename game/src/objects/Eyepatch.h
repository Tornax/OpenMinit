#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct Eyepatch : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Eyepatch;
	Field hits;
};

}  // namespace minit::objects
