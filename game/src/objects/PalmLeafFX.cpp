#include "minit/game.h"
#include "objects/PalmLeafFX.h"

namespace minit {

void gml_Object_PalmLeafFX_Create_0(objects::PalmLeafFX& self) {
	self.image_xscale = choose(1, -1);
	var roll = random(1);
	motion_add(random(360), 0.5 + roll);
	self.friction = 0.02;
	self.image_speed = 0;
	self.image_index = random(4);
}

void gml_Object_PalmLeafFX_PreCreate_0(objects::PalmLeafFX& self) {
	event_inherited();
}

void gml_Object_PalmLeafFX_Step_0(objects::PalmLeafFX& self) {
	if (self.speed == 0) {
		instance_destroy();
	}
}

}  // namespace minit
