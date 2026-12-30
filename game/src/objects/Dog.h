#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Dog : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Dog;
	Field hurt, myidle, myshake, mysleep, trophy_index;
};

}  // namespace minit::objects
