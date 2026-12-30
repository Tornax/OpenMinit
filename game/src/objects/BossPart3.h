#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct BossPart3 : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BossPart3;
	Field angle, dist, num, rotspeed, snd, spr_dead;
};

}  // namespace minit::objects
