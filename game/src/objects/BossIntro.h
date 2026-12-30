#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct BossIntro : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::BossIntro;
	Field active, ang, mycol, speedlimit, spin, widescreen;
};

}  // namespace minit::objects
