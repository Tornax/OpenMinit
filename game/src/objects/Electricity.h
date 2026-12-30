#pragma once

#include "objects/SwordWall.h"

namespace minit::objects {

struct Electricity : SwordWall {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Electricity;
};

}  // namespace minit::objects
