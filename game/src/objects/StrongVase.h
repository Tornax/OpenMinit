#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct StrongVase : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::StrongVase;
	Field spr_dead;
};

}  // namespace minit::objects
