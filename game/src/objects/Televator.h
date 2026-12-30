#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Televator : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Televator;
	Field num, unlock;
};

}  // namespace minit::objects
