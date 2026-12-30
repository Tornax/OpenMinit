#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BossBurst : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BossBurst;
	Field angle;
};

}  // namespace minit::objects
