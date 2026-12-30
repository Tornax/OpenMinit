#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Ambush : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Ambush;
	Field enemies, kills, spent;
};

}  // namespace minit::objects
