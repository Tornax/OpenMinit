#include "minit/game.h"
#include "objects/OasisBossSword.h"

namespace minit {

void gml_Object_OasisBossSword_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::OasisBossSword& self) {
	instance_destroy();
	instance_create(self.x, self.y, Deflect);
}

void gml_Object_OasisBossSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::OasisBossSword& self) {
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

void gml_Object_OasisBossSword_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::OasisBossSword& self) {
	instance_destroy();
	instance_create(self.x, self.y, Deflect);
}

void gml_Object_OasisBossSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::OasisBossSword& self) {
	action_kill_object();
}

void gml_Object_OasisBossSword_Create_0(objects::OasisBossSword& self) {
	self.image_speed = 0.1;
}

void gml_Object_OasisBossSword_Other_0(objects::OasisBossSword& self) {
	action_kill_object();
}

void gml_Object_OasisBossSword_PreCreate_0(objects::OasisBossSword& self) {
	event_inherited();
}

void gml_Object_OasisBossSword_Step_0(objects::OasisBossSword& self) {
	if (!instance_exists(self.creator)) {
		instance_destroy();
	}
}

}  // namespace minit
