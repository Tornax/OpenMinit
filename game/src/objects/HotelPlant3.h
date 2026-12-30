#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct HotelPlant3 : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::HotelPlant3;
	Field spr_dead;
};

}  // namespace minit::objects
