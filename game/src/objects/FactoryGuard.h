#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct FactoryGuard : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::FactoryGuard;
};

}  // namespace minit::objects
