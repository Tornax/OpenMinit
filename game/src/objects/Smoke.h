#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Smoke : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Smoke;
};

}  // namespace minit::objects
