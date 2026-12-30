#include "minit/game.h"
#include "objects/BossBigSword.h"

namespace minit {

void gml_Object_BossBigSword_Alarm_0(objects::BossBigSword& self) {
	self.image_speed = 0.1;
}

void gml_Object_BossBigSword_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::BossBigSword& self) {
	action_kill_object();
}

void gml_Object_BossBigSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BossBigSword& self) {
}

void gml_Object_BossBigSword_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::BossBigSword& self) {
	action_kill_object();
}

void gml_Object_BossBigSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::BossBigSword& self) {
	action_kill_object();
}

void gml_Object_BossBigSword_Create_0(objects::BossBigSword& self) {
	self.image_speed = 0;
	self.alarm[0] = 180;
}

void gml_Object_BossBigSword_Other_7(objects::BossBigSword& self) {
	action_kill_object();
}

void gml_Object_BossBigSword_PreCreate_0(objects::BossBigSword& self) {
	event_inherited();
}

void gml_Object_BossBigSword_Step_0(objects::BossBigSword& self) {
	if (!instance_exists(self.creator)) {
		instance_destroy();
	}
	if (self.speed < 2) {
		self.speed += 0.05;
	}
}

}  // namespace minit
