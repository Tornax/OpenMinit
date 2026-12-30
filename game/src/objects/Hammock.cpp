#include "minit/game.h"
#include "objects/Hammock.h"

namespace minit {

void gml_Object_Hammock_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Hammock& self) {
	action_kill_object();
}

void gml_Object_Hammock_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Hammock& self) {
	action_kill_object();
}

void gml_Object_Hammock_Collision_91e9ba76_ec36_46c8_b92f_bd64d61255d0(objects::Hammock& self) {
	if (other.speed != 0) {
		instance_destroy();
	}
}

void gml_Object_Hammock_Create_0(objects::Hammock& self) {
	self.image_speed = 0.02;
}

void gml_Object_Hammock_Destroy_0(objects::Hammock& self) {
	instance_create(self.x, self.y, HammockDie);
}

void gml_Object_Hammock_PreCreate_0(objects::Hammock& self) {
	event_inherited();
}

void gml_Object_Hammock_Step_0(objects::Hammock& self) {
	if (instance_exists(Player)) {
		self.depth = min(-7, Player.y - self.y - 64);
	}
}

}  // namespace minit
