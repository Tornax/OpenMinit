#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Sword : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Sword;
	Field ang, dir, hitwall;
};

}  // namespace minit::objects
