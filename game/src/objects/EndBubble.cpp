#include "minit/game.h"
#include "objects/EndBubble.h"

namespace minit {

void gml_Object_EndBubble_Create_0(objects::EndBubble& self) {
	self.vspeed = -1 - random(4);
	self.image_index = random(self.image_number);
	self.image_speed = 0;
	if (random(4) < 1) {
		self.y += __view_get(VIEW_H, 0) * random(10);
	}
}

void gml_Object_EndBubble_PreCreate_0(objects::EndBubble& self) {
	event_inherited();
}

void gml_Object_EndBubble_Step_0(objects::EndBubble& self) {
	self.vspeed -= 0.01;
	if (self.y < -__view_get(VIEW_H, 0)) {
		instance_destroy();
	}
}

}  // namespace minit
