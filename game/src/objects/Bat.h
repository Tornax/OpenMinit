#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct Bat : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Bat;
	Field spr_dead;
};

}  // namespace minit::objects
