#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct SwordShard : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::SwordShard;
	Field num;
};

}  // namespace minit::objects
