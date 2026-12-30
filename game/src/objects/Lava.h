#pragma once

#include "objects/Sea.h"

namespace minit::objects {

struct Lava : Sea {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Lava;
};

}  // namespace minit::objects
