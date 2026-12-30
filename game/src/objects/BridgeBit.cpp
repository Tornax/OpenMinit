#include "minit/game.h"
#include "objects/BridgeBit.h"

namespace minit {

void gml_Object_BridgeBit_Collision_5d4eadd8_1219_43ae_a0fd_d6f14ce04987(objects::BridgeBit& self) {
	if (self.visible == true) {
		for (Scope self : with(other.id)) {
			instance_destroy();
		}
	}
}

void gml_Object_BridgeBit_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9(objects::BridgeBit& self) {
	if (self.visible == true) {
		for (Scope self : with(other.id)) {
			instance_destroy();
		}
	}
}

void gml_Object_BridgeBit_Draw_0(objects::BridgeBit& self) {
}

void gml_Object_BridgeBit_PreCreate_0(objects::BridgeBit& self) {
	event_inherited();
}

}  // namespace minit
