#include "minit/game.h"
#include "objects/Drop.h"

namespace minit {

void gml_Object_Drop_Alarm_0(objects::Drop& self) {
	instance_create(self.x, self.y, DropSplash);
	instance_destroy();
}

void gml_Object_Drop_Collision_2b48181f_f15f_4001_9c50_aae02129d379(objects::Drop& self) {
	instance_create(self.x, self.y, DropSplash);
	instance_destroy();
	for (Scope self : with(other.id)) {
		self.charge = 0;
	}
}

void gml_Object_Drop_Collision_4ac06745_0c55_4636_9355_62bfa0398659(objects::Drop& self) {
	instance_create(self.x, self.y, DropSplash);
	instance_destroy();
	for (Scope self : with(other.id)) {
		self.charge = 0;
	}
}

void gml_Object_Drop_Collision_7215e4f3_56cb_4ca1_bea5_674b7bc4add9(objects::Drop& self) {
	instance_create(self.x, self.y, DropSplash);
	instance_destroy();
}

void gml_Object_Drop_Collision_7a72b65f_4de4_4c95_9e9b_5ffef0eb915b(objects::Drop& self) {
	instance_create(self.x, self.y, DropSplash);
	instance_destroy();
}

void gml_Object_Drop_Collision_ae17dbf4_4215_4c24_a1ab_5743efcc2b93(objects::Drop& self) {
	instance_create(self.x, self.y, DropSplash);
	instance_destroy();
}

void gml_Object_Drop_Collision_c1b861e0_edd7_45d7_89e4_4050fd75dc89(objects::Drop& self) {
	if (other.water < 100) {
		other.water += 1;
	}
	instance_destroy();
}

void gml_Object_Drop_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::Drop& self) {
	instance_create(self.x, self.y, DropSplash);
	instance_destroy();
}

void gml_Object_Drop_Collision_de1272ab_9691_4a8b_b785_4bef79d3b170(objects::Drop& self) {
	self.alarm[0] += 300;
}

void gml_Object_Drop_Collision_e145c218_d0e0_41fe_a6a7_eae1bd9e799d(objects::Drop& self) {
	instance_create(self.x, self.y, DropSplash);
	instance_destroy();
}

void gml_Object_Drop_Collision_e914f448_f2ef_427a_985a_87cb074c3104(objects::Drop& self) {
	instance_create(self.x, self.y, DropSplash);
	instance_destroy();
}

void gml_Object_Drop_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Drop& self) {
	instance_create(self.x, self.y, DropSplash);
	instance_destroy();
}

void gml_Object_Drop_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Drop& self) {
	instance_create(self.x, self.y, DropSplash);
	instance_destroy();
}

void gml_Object_Drop_Create_0(objects::Drop& self) {
	self.gravity = 0.05;
	self.alarm[0] = 18 + random(2);
}

void gml_Object_Drop_PreCreate_0(objects::Drop& self) {
	event_inherited();
}

void gml_Object_Drop_Step_0(objects::Drop& self) {
	if (instance_exists(Player)) {
		self.depth = min(-2, Player.y - self.ystart - 10);
	}
}

}  // namespace minit
