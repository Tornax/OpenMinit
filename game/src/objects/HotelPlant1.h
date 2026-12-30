#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct HotelPlant1 : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::HotelPlant1;
	Field spr_dead;
};

}  // namespace minit::objects
