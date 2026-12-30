#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Cabinet : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Cabinet;
};

}  // namespace minit::objects
