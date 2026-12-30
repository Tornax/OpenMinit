#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct VirtualKeyboard : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::VirtualKeyboard;
	Field appAreaHeight, appAreaWidth, attackBtnLength, attackBtnScale, attackBtnXPos, attackBtnYPos, bottomEdge, boxXPos;
	Field boxYPos, btnLength, bufferLength, deadZoneLength, deadZoneXPos, deadZoneYPos, downBtnHeight, downBtnWidth;
	Field downBtnXPos, downBtnYPos, isLandscape, killBtnLength, killBtnScale, killBtnXPos, killBtnYPos, leftBtnHeight;
	Field leftBtnWidth, leftBtnXPos, leftBtnYPos, orientation, rightBtnHeight, rightBtnWidth, rightBtnXPos, rightBtnYPos;
	Field rightEdge, scale, sprActionButton, sprDPad, unitLength, upBtnHeight, upBtnWidth, upBtnXPos, upBtnYPos;
	Field virtualAttack, virtualDown, virtualKill, virtualLeft, virtualRight, virtualUp, windowHeight, windowWidth;
};

}  // namespace minit::objects
