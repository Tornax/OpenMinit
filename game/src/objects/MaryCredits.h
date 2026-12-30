#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct MaryCredits : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::MaryCredits;
	Field stage;
};

}  // namespace minit::objects
