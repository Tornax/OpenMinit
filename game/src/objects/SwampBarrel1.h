#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct SwampBarrel1 : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SwampBarrel1;
	Field spr_dead;
};

}  // namespace minit::objects
