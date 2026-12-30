#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct SkeletonBandit : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SkeletonBandit;
	Field spr_dead;
};

}  // namespace minit::objects
