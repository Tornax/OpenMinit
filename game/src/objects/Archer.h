#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct Archer : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Archer;
	Field angle, anm, bowanm, bowspr, bush, can_shoot, charge, my_attack, my_dead, my_hurt, my_idle, my_walk, spr;
	Field spr_dead, walk;
};

}  // namespace minit::objects
