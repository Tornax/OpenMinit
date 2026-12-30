#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct Golem : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Golem;
	Field angle, anm, can_shoot, charge, dir, num, spr, spr_dead, walk;
};

}  // namespace minit::objects
