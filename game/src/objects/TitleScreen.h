#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct TitleScreen : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::TitleScreen;
	Field accountChosen, accountPickerID, blink, borderHeight, borderWidth, gamepadCounter, height, loadStarted, logoy;
	Field maxW, myx, myy, needAccountPicker, offsetY, originX, originY, screen, toggle, txt, width, xScale, yScale;
};

}  // namespace minit::objects
