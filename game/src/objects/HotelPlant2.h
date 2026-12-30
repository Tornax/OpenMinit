#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct HotelPlant2 : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::HotelPlant2;
	Field spr_dead;
};

}  // namespace minit::objects
