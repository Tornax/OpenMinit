#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct Scorpion : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Scorpion;
	Field spr_dead;
};

}  // namespace minit::objects
