#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BossSwirl : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BossSwirl;
	Field ammo, angle;
};

}  // namespace minit::objects
