#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct HouseFlyer : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::HouseFlyer;
	Field my_health;
};

}  // namespace minit::objects
