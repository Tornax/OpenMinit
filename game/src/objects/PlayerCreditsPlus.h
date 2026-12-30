#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct PlayerCreditsPlus : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::PlayerCreditsPlus;
	Field dix, diy, drawtext, stage;
};

}  // namespace minit::objects
