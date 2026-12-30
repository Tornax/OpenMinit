#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Submarine : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Submarine;
	Field lastx, per_anim, per_right, prop_anim, prop_speed, snd, water;
};

}  // namespace minit::objects
