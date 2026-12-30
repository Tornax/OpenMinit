#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct ScorpionPlus : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ScorpionPlus;
	Field spr_dead;
};

}  // namespace minit::objects
