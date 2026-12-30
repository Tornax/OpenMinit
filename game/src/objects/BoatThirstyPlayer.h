#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BoatThirstyPlayer : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BoatThirstyPlayer;
	Field wave;
};

}  // namespace minit::objects
