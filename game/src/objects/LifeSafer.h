#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct LifeSafer : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::LifeSafer;
	Field spr_dead;
};

}  // namespace minit::objects
