#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct HealthUp : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::HealthUp;
	Field num;
};

}  // namespace minit::objects
