#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct enemy : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::enemy;
	Field hurt, maxhealth, my_health, right, sndname, spr_hurt;
};

}  // namespace minit::objects
