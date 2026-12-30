#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BossOwn : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BossOwn;
};

}  // namespace minit::objects
