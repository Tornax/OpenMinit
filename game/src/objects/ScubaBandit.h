#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct ScubaBandit : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ScubaBandit;
	Field angle, anm, bowanm, bowspr, can_shoot, charge, spr, spr_dead, walk;
};

}  // namespace minit::objects
