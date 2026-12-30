#pragma once

#include "gml/object.h"
#include "minit/object_index.h"

namespace minit::objects {

struct XboxCont : Object {
	static constexpr ObjectIndex OBJECT = ObjectIndex::XboxCont;
	Field accountPickerID, borderHeight, borderWidth, cacehedgothealth, cacehedgothealth2, cacehedmaxhealth;
	Field cacehedmaxhealth2, cacehedmy_health, cacehedmy_health2, cacehedtime, cacehedtime2, height, originX, originY;
	Field reconnectPause, session_id, showAccountPicker, showReconnectPrompt, spr, uid, wasConstrained, wasDisconnected;
	Field width, xScale, xb_user, xb_userName, yScale;
};

}  // namespace minit::objects
