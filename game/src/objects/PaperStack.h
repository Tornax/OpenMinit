#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct PaperStack : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::PaperStack;
	Field spr_dead;
};

}  // namespace minit::objects
