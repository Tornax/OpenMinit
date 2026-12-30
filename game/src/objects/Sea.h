#pragma once

#include "objects/waterparent.h"

namespace minit::objects {

struct Sea : waterparent {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Sea;
};

}  // namespace minit::objects
