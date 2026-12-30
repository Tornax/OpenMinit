#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct ArcherPlus : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ArcherPlus;
	Field angle, anm, bowanm, bowspr, bush, can_shoot, charge, my_attack, my_dead, my_hurt, my_idle, my_walk, spr;
	Field spr_dead, walk;
};

}  // namespace minit::objects
