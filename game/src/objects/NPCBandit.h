#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct NPCBandit : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::NPCBandit;
	Field angle, anm, can_shoot, charge, my_attack, my_dead, my_hurt, my_idle, my_walk, spr, spr_dead, walk;
};

}  // namespace minit::objects
