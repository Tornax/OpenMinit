#include "minit/game.h"
#include "objects/RubbleFX.h"
#include "objects/SmokeFX.h"

namespace minit {

void gml_Object_RubbleFX_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::RubbleFX& self) {
	move_bounce_solid(1);
	self.speed /= 2;
}

void gml_Object_RubbleFX_Create_0(objects::RubbleFX& self) {
	self.image_angle = choose(0, 90, 180, 270);
	var roll = random(2);
	motion_add(random(360), 1 + roll);
	self.image_index = random(3);
	self.image_speed = 0;
	self.friction = 0.05;
}

void gml_Object_RubbleFX_Destroy_0(objects::RubbleFX& self) {
	for (auto& self : with<objects::SmokeFX>(instance_create(self.x, self.y, SmokeFX))) {
		self.speed = 0;
	}
}

void gml_Object_RubbleFX_PreCreate_0(objects::RubbleFX& self) {
	event_inherited();
}

void gml_Object_RubbleFX_Step_0(objects::RubbleFX& self) {
	if (self.speed == 0) {
		instance_destroy();
	}
}

}  // namespace minit
