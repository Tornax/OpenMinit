#include "minit/game.h"
#include "objects/LeafFX.h"

namespace minit {

void gml_Object_LeafFX_Create_0(objects::LeafFX& self) {
	self.image_angle = choose(0, 90, 180, 270);
	var roll = random(1);
	motion_add(random(360), 0.5 + roll);
	self.friction = 0.02;
}

void gml_Object_LeafFX_PreCreate_0(objects::LeafFX& self) {
	event_inherited();
}

void gml_Object_LeafFX_Step_0(objects::LeafFX& self) {
	if (self.speed == 0) {
		instance_destroy();
	}
}

}  // namespace minit
