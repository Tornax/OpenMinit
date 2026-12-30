#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct BigBat : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BigBat;
	Field spr_dead;
};

}  // namespace minit::objects
