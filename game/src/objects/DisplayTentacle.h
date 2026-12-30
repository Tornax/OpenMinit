#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct DisplayTentacle : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::DisplayTentacle;
	Field num, spr_dead;
};

}  // namespace minit::objects
