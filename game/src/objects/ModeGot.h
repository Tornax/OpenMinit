#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct ModeGot : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::ModeGot;
	Field ang, blink, borderHeight, borderWidth, height, intro, maxW, myx, myy, offsetY, originX, originY, ready, txt;
	Field unlock, wide, widescreen, width, xScale, yScale;
};

}  // namespace minit::objects
