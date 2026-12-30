#include "minit/game.h"
#include "objects/BoatThirsty.h"
#include "objects/ThirstyOnBoat.h"

namespace minit {

void gml_Object_BoatThirsty_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BoatThirsty& self) {
	instance_change(BoatThirstyPlayer, true);
	for (auto& self : with<objects::ThirstyOnBoat>()) {
		instance_destroy();
	}
}

void gml_Object_BoatThirsty_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::BoatThirsty& self) {
	for (Scope self : with(other.id)) {
		action_kill_object();
	}
}

void gml_Object_BoatThirsty_Create_0(objects::BoatThirsty& self) {
	self.wave = 0;
	instance_create(self.x - 12, self.y + 2, ThirstyOnBoat);
}

void gml_Object_BoatThirsty_Destroy_0(objects::BoatThirsty& self) {
	for (auto& self : with<objects::ThirstyOnBoat>()) {
		instance_destroy();
	}
}

void gml_Object_BoatThirsty_PreCreate_0(objects::BoatThirsty& self) {
	event_inherited();
}

void gml_Object_BoatThirsty_Step_0(objects::BoatThirsty& self) {
	self.y = self.ystart + sin(self.wave);
	self.wave += 0.05;
}

}  // namespace minit
