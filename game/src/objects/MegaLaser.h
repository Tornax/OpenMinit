#pragma once

#include "objects/prop.h"

namespace minit::objects {

struct MegaLaser : prop {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MegaLaser;
	Field cango, spr_dead;
};

}  // namespace minit::objects
