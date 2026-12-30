#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct ItemGot : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ItemGot;
	Field ang, blink, borderHeight, borderWidth, dir, height, intro, item, maxW, myx, myy, offsetY, originX, originY;
	Field ready, trophy_index, txt, type, wide, widescreen, width, xScale, yScale;
};

}  // namespace minit::objects
