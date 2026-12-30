#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Darkness : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Darkness;
	Field dark, darkshader;
};

}  // namespace minit::objects
