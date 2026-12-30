#pragma once

#include "objects/waterparent.h"

namespace minit::objects {

struct Water : waterparent {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Water;
};

}  // namespace minit::objects
