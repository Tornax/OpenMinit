#include "minit/game.h"
#include "objects/TumbleWeed.h"

namespace minit {

void gml_Object_TumbleWeed_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::TumbleWeed& self) {
	action_kill_object();
}

void gml_Object_TumbleWeed_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::TumbleWeed& self) {
	action_kill_object();
}

void gml_Object_TumbleWeed_Create_0(objects::TumbleWeed& self) {
	self.image_speed = 0.1;
	self.hspeed = 0.5;
	self.image_index = random(self.image_number);
}

void gml_Object_TumbleWeed_Destroy_0(objects::TumbleWeed& self) {
	instance_create(self.x, self.y, TumbleWeedDie);
}

void gml_Object_TumbleWeed_PreCreate_0(objects::TumbleWeed& self) {
	event_inherited();
}

void gml_Object_TumbleWeed_Step_0(objects::TumbleWeed& self) {
	if (instance_exists(Player)) {
		self.depth = min(-2, Player.y - self.y - 10);
	}
}

}  // namespace minit
