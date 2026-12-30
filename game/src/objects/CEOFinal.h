#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct CEOFinal : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::CEOFinal;
	Field activate;
};

}  // namespace minit::objects
