#include "minit/game.h"
#include "objects/ExploSmoke.h"

namespace minit {

void gml_Object_ExploSmoke_Create_0(objects::ExploSmoke& self) {
	var roll = random(1.5);
	motion_add(random(360), roll + 1);
	self.friction = 0.05;
	self.image_speed = 0.15 + random(0.05);
	self.image_angle = choose(0, 90, 180, 270);
	self.image_xscale = choose(1, -1);
	self.image_yscale = choose(1, -1);
	if (random(100) <= 38) {
		self.sprite_index = sprSmokeS;
	}
}

void gml_Object_ExploSmoke_Other_7(objects::ExploSmoke& self) {
	action_kill_object();
}

void gml_Object_ExploSmoke_PreCreate_0(objects::ExploSmoke& self) {
	event_inherited();
}

}  // namespace minit
