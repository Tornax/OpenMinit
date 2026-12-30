#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct Snake : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Snake;
	Field spr_dead;
};

}  // namespace minit::objects
