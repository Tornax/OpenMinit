#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct OasisBoss : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::OasisBoss;
	Field ang, spr_dead, trn, trophy_index;
};

}  // namespace minit::objects
