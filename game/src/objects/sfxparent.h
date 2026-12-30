#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct sfxparent : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::sfxparent;
	Field sfx;
};

}  // namespace minit::objects
