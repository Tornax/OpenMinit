#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct BossPart1 : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BossPart1;
	Field num, snd, spr_dead, targetx, targety;
};

}  // namespace minit::objects
