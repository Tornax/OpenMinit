#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct Tentacle : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Tentacle;
	Field num, spr_dead, trophy_index;
};

}  // namespace minit::objects
