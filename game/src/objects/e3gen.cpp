#include "minit/game.h"
#include "objects/e3gen.h"

namespace minit {

void gml_Object_e3gen_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::e3gen& self) {
	for (Scope self : with(other.id)) {
		motion_add(point_direction(other.x + 8, other.y + 8, self.x, self.y), 1.5);
	}
}

void gml_Object_e3gen_Create_0(objects::e3gen& self) {
	self.alarm[0] = 1;
	self.image_speed = 0.1;
}

void gml_Object_e3gen_PreCreate_0(objects::e3gen& self) {
	event_inherited();
}

void gml_Object_e3gen_Step_0(objects::e3gen& self) {
	if (instance_exists(Player)) {
		self.depth = min(-2, Player.y - self.y - 10);
	}
}

}  // namespace minit
