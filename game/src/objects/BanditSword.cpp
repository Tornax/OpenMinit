#include "minit/game.h"
#include "objects/BanditSword.h"

namespace minit {

void gml_Object_BanditSword_Alarm_0(objects::BanditSword& self) {
	self.image_speed = 0.1;
}

void gml_Object_BanditSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BanditSword& self) {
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

void gml_Object_BanditSword_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::BanditSword& self) {
	if (other.hurt == 0) {
		for (Scope self : with(other.id)) {
			self.hurt = 30;
			sleep(10);
			self.my_health -= 1;
			if (self.my_health <= 0) {
				instance_destroy();
			}
		}
	}
}

void gml_Object_BanditSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::BanditSword& self) {
	if (self.speed > 0) {
		snd_play(sndSwordHitWall);
	}
	self.speed = 0;
}

void gml_Object_BanditSword_Create_0(objects::BanditSword& self) {
	self.image_speed = 0;
	self.alarm[0] = 12;
	self.friction = 0.1;
	snd_play(choose(sndSword1, sndSword2, sndSword3));
	self.hitwall = 0;
}

void gml_Object_BanditSword_Other_7(objects::BanditSword& self) {
	action_kill_object();
}

void gml_Object_BanditSword_PreCreate_0(objects::BanditSword& self) {
	event_inherited();
}

}  // namespace minit
