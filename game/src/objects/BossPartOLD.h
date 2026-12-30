#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct BossPartOLD : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BossPartOLD;
	Field BossPart, bossang, dash, dashdir, level, lop, num, snd, sprBossPart1GoUnder, spr_dead, tarx, tary;
};

}  // namespace minit::objects
