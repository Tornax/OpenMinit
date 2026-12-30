#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct DemoMenu : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::DemoMenu;
	Field controls, text, wave;
};

}  // namespace minit::objects
