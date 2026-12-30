#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct WaitPlant : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::WaitPlant;
	Field spr_dead;
};

}  // namespace minit::objects
