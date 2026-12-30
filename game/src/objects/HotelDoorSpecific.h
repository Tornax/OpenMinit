#pragma once

#include "objects/Wall.h"

namespace minit::objects {

struct HotelDoorSpecific : Wall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::HotelDoorSpecific;
};

}  // namespace minit::objects
