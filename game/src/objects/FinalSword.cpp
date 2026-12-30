#include "minit/game.h"
#include "objects/FinalSword.h"

namespace minit {

void gml_Object_FinalSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::FinalSword& self) {
	if (other.my_health == 0) {
		other.hurt = 60;
		other.my_health -= 10;
		GameCont.shake += 3;
		sleep(60);
		for (Scope self : with(other.id)) {
			motion_add(other.image_angle, 5);
		}
	}
}

void gml_Object_FinalSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::FinalSword& self) {
	action_kill_object();
}

void gml_Object_FinalSword_Create_0(objects::FinalSword& self) {
	self.image_speed = 0.1;
}

void gml_Object_FinalSword_Other_0(objects::FinalSword& self) {
	action_kill_object();
}

void gml_Object_FinalSword_PreCreate_0(objects::FinalSword& self) {
	event_inherited();
}

void gml_Object_FinalSword_Step_0(objects::FinalSword& self) {
	if (!instance_exists(self.creator)) {
		instance_destroy();
	}
}

}  // namespace minit
