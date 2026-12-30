#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BossCircle : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BossCircle;
	Field ammo, ang, angle, offset, spd;
};

}  // namespace minit::objects
