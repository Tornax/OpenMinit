#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct TrashCan : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::TrashCan;
	Field spr_dead;
};

}  // namespace minit::objects
