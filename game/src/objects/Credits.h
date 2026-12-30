#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct Credits : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::Credits;
	Field __res, bone, borderHeight, borderWidth, canskip, drawlogo, height, maxW, maxscreen, myx, myy, offsetY, originX;
	Field originY, screen, text, txt, width, xScale, yScale;
};

}  // namespace minit::objects
