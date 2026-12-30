#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct Generator : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Generator;
	Field spr_dead;
};

}  // namespace minit::objects
