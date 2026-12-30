#include "minit/game.h"
#include "objects/RotatedSword.h"

namespace minit {

void gml_Object_RotatedSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::RotatedSword& self) {
}

void gml_Object_RotatedSword_Create_0(objects::RotatedSword& self) {
	self.image_index = random(8);
	self.image_speed = 0;
	var roll = random(3);
	motion_add(random(360), roll + 2);
	self.friction = 0.1;
}

void gml_Object_RotatedSword_PreCreate_0(objects::RotatedSword& self) {
	event_inherited();
}

void gml_Object_RotatedSword_Step_0(objects::RotatedSword& self) {
}

}  // namespace minit
