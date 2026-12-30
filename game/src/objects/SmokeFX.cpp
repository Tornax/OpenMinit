#include "minit/game.h"
#include "objects/SmokeFX.h"

namespace minit {

void gml_Object_SmokeFX_Create_0(objects::SmokeFX& self) {
	self.image_speed = 0.2;
	self.image_angle = choose(0, 90, 180, 270);
	self.image_xscale = choose(1, -1);
	self.image_yscale = choose(1, -1);
	var roll = random(1);
	motion_add(random(360), roll + 1);
	self.friction = 0.05;
}

void gml_Object_SmokeFX_Other_7(objects::SmokeFX& self) {
	action_kill_object();
}

void gml_Object_SmokeFX_PreCreate_0(objects::SmokeFX& self) {
	event_inherited();
}

}  // namespace minit
