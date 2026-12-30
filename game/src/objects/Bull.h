#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct Bull : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Bull;
	Field aimdir, charge, chargemax, run, spr_dead;
};

}  // namespace minit::objects
