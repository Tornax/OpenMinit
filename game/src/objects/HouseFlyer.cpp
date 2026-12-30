#include "minit/game.h"
#include "objects/HouseFlyer.h"

namespace minit {

void gml_Object_HouseFlyer_Collision_fec99eaa_b28e_48c9_9cc8_c75ab7ecb5fb(objects::HouseFlyer& self) {
	if (self.x == other.x && self.y == other.y) {
		self.direction = other.direction;
		self.speed = 16;
		self.my_health -= 1;
		if (self.my_health <= 0) {
			instance_destroy();
		}
	}
}

void gml_Object_HouseFlyer_Create_0(objects::HouseFlyer& self) {
	self.my_health = 8;
}

void gml_Object_HouseFlyer_PreCreate_0(objects::HouseFlyer& self) {
	event_inherited();
}

void gml_Object_HouseFlyer_Step_0(objects::HouseFlyer& self) {
	instance_create(self.x, self.y, HouseFX);
}

}  // namespace minit
