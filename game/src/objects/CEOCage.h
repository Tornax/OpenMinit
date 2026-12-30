#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct CEOCage : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::CEOCage;
	Field num, spr_dead;
};

}  // namespace minit::objects
