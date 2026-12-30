#include "minit/game.h"
#include "objects/BigBridgeBit.h"

namespace minit {

void gml_Object_BigBridgeBit_Collision_5d4eadd8_1219_43ae_a0fd_d6f14ce04987(objects::BigBridgeBit& self) {
	if (self.visible == true) {
		for (Scope self : with(other.id)) {
			instance_destroy();
		}
	}
}

void gml_Object_BigBridgeBit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::BigBridgeBit& self) {
	if (self.visible == true) {
		for (Scope self : with(other.id)) {
			instance_destroy();
		}
	}
}

void gml_Object_BigBridgeBit_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9(objects::BigBridgeBit& self) {
	if (self.visible == true) {
		for (Scope self : with(other.id)) {
			instance_destroy();
		}
	}
}

void gml_Object_BigBridgeBit_Create_0(objects::BigBridgeBit& self) {
	if (UberCont.quest_factorybridge == 1) {
		self.visible = true;
	}
}

void gml_Object_BigBridgeBit_PreCreate_0(objects::BigBridgeBit& self) {
	event_inherited();
}

}  // namespace minit
