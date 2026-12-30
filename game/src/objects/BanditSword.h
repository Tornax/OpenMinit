#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BanditSword : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BanditSword;
	Field hitwall;
};

}  // namespace minit::objects
