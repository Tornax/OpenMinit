#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct BossPart2 : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BossPart2;
	Field dash, dashdir, num, snd, spr_dead;
};

}  // namespace minit::objects
