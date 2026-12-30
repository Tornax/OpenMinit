#pragma once

#include "objects/Electricity.h"

namespace minit::objects {

struct ElectricityV : Electricity {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ElectricityV;
};

}  // namespace minit::objects
