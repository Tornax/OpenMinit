#include "minit/game.h"
#include "objects/SecretNorthWall.h"

namespace minit {

void gml_Object_SecretNorthWall_Collision_0592b26d_25d2_4fd1_ac95_fc444a428524(objects::SecretNorthWall& self) {
	for (auto& self : with<objects::SecretNorthWall>()) {
		if (self.visible == true) {
			instance_create(self.x, self.y, DesertRockFade);
		}
		self.visible = false;
	}
}

void gml_Object_SecretNorthWall_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::SecretNorthWall& self) {
	for (auto& self : with<objects::SecretNorthWall>()) {
		if (self.visible == true) {
			instance_create(self.x, self.y, DesertRockFade);
		}
		self.visible = false;
	}
}

void gml_Object_SecretNorthWall_Create_0(objects::SecretNorthWall& self) {
	self.image_speed = 0;
}

void gml_Object_SecretNorthWall_PreCreate_0(objects::SecretNorthWall& self) {
	event_inherited();
}

}  // namespace minit
