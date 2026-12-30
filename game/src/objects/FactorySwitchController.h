#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct FactorySwitchController : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::FactorySwitchController;
	Field fixed;
};

}  // namespace minit::objects
