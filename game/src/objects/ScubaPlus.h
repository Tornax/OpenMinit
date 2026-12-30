#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct ScubaPlus : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ScubaPlus;
	Field angle, anm, bowanm, bowspr, can_shoot, charge, spr, spr_dead, walk;
};

}  // namespace minit::objects
