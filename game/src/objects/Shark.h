#pragma once

#include "objects/enemy.h"

namespace minit::objects {

struct Shark : enemy {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Shark;
	Field flee, wave;
};

}  // namespace minit::objects
