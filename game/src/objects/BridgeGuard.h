#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct BridgeGuard : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BridgeGuard;
};

}  // namespace minit::objects
