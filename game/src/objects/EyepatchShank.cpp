#include "minit/game.h"
#include "objects/EyepatchShank.h"

namespace minit {

void gml_Object_EyepatchShank_Alarm_0(objects::EyepatchShank& self) {
	self.image_speed = 0.1;
}

void gml_Object_EyepatchShank_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::EyepatchShank& self) {
	if (other.hurt == 0) {
		other.hurt = 60;
		other.my_health -= 5;
		GameCont.shake += 3;
		sleep(60);
		for (Scope self : with(other.id)) {
			motion_add(other.image_angle, 5);
		}
	}
}

void gml_Object_EyepatchShank_Collision_970bf09a_17d7_4462_9867_7a269540881a(objects::EyepatchShank& self) {
	for (Scope self : with(other.id)) {
		action_kill_object();
	}
}

void gml_Object_EyepatchShank_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::EyepatchShank& self) {
	self.speed = 0;
}

void gml_Object_EyepatchShank_Create_0(objects::EyepatchShank& self) {
	self.image_speed = 0;
	self.alarm[0] = 12;
	self.friction = 0.1;
}

void gml_Object_EyepatchShank_Other_7(objects::EyepatchShank& self) {
	action_kill_object();
}

void gml_Object_EyepatchShank_PreCreate_0(objects::EyepatchShank& self) {
	event_inherited();
}

}  // namespace minit
