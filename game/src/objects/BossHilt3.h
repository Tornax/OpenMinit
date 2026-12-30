#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BossHilt3 : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BossHilt3;
	Field angle, dist, num, right, rotspeed;
};

}  // namespace minit::objects
