#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct prop : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::prop;
	Field hurt, my_health, snd_die, spr_hurt;
};

}  // namespace minit::objects
