#include "minit/game.h"
#include "objects/Part2Stab.h"

namespace minit {

void gml_Object_Part2Stab_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Part2Stab& self) {
	if (other.hurt == 0) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		for (Scope self : with(other.id)) {
			motion_add(other.image_angle, 5);
		}
	}
}

void gml_Object_Part2Stab_Create_0(objects::Part2Stab& self) {
	self.image_speed = 0.2;
}

void gml_Object_Part2Stab_Other_7(objects::Part2Stab& self) {
	if (self.sprite_index == self.sprTip2Stab) {
		self.sprite_index = self.sprTip2Back;
	} else {
		instance_destroy();
	}
}

void gml_Object_Part2Stab_PreCreate_0(objects::Part2Stab& self) {
	event_inherited();
}

void gml_Object_Part2Stab_Step_0(objects::Part2Stab& self) {
	if (!instance_exists(self.creator)) {
		instance_destroy();
	}
}

}  // namespace minit
