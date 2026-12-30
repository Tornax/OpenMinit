#include "minit/game.h"
#include "objects/FlameFX.h"

namespace minit {

void gml_Object_FlameFX_Create_0(objects::FlameFX& self) {
	self.image_speed = 0.1;
	self.image_angle = choose(0, 90, 180, 270);
	self.image_xscale = choose(1, -1);
	self.image_yscale = choose(1, -1);
	self.vspeed = -0.5;
}

void gml_Object_FlameFX_Other_7(objects::FlameFX& self) {
	action_kill_object();
}

void gml_Object_FlameFX_PreCreate_0(objects::FlameFX& self) {
	event_inherited();
}

}  // namespace minit
