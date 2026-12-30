#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct PlayerCredits : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::PlayerCredits;
	Field dix, diy, stage;
};

}  // namespace minit::objects
