#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct StatsDrawer : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::StatsDrawer;
};

}  // namespace minit::objects
