#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct PlayerDead : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::PlayerDead;
	Field spr_dead, spr_deadswim;
};

}  // namespace minit::objects
