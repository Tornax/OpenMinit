#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct Crab : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Crab;
	Field spr_dead;
};

}  // namespace minit::objects
