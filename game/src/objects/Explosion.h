#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Explosion : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Explosion;
};

}  // namespace minit::objects
