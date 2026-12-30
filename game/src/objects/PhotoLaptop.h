#pragma once

#include "objects/npc.h"

namespace minit::objects {

struct PhotoLaptop : npc {
	static constexpr ObjectIndex OBJECT = ObjectIndex::PhotoLaptop;
	Field resultUrl, textUrl;
};

}  // namespace minit::objects
