#include "minit/game.h"
#include "objects/Smoke.h"

namespace minit {

void gml_Object_Smoke_Create_0(objects::Smoke& self) {
	self.hspeed = 0.1;
	self.vspeed = -0.25 - random(0.05);
	self.image_speed = 0.1;
	self.image_angle = choose(0, 90, 180, 270);
	self.image_xscale = choose(1, -1);
	self.image_yscale = choose(1, -1);
	if (random(100) <= 38) {
		self.sprite_index = sprSmokeS;
	}
}

void gml_Object_Smoke_Other_7(objects::Smoke& self) {
	action_kill_object();
}

void gml_Object_Smoke_PreCreate_0(objects::Smoke& self) {
	event_inherited();
}

}  // namespace minit
