#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct Boss : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Boss;
	Field angle, angryfacetimer, anm_body, anm_face, attack, dir, rot, rotdir, spr_dead, spr_face, timer;
};

}  // namespace minit::objects
