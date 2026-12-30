#include "minit/game.h"
#include "objects/SecretWall.h"
#include "objects/SmokeFX.h"

namespace minit {

void gml_Object_SecretWall_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::SecretWall& self) {
	for (auto& self : with<objects::SecretWall>()) {
		for (int count = repeats(4); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, RubbleFX);
			for (auto& self : with<objects::SmokeFX>(instance_create(self.x + 8, self.y + 8, SmokeFX))) {
				self.speed /= 2;
			}
		}
		instance_destroy();
		GameCont.shake += 1;
		sleep(50);
		instance_destroy();
	}
}

void gml_Object_SecretWall_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::SecretWall& self) {
	for (auto& self : with<objects::SecretWall>()) {
		for (int count = repeats(4); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, RubbleFX);
			for (auto& self : with<objects::SmokeFX>(instance_create(self.x + 8, self.y + 8, SmokeFX))) {
				self.speed /= 2;
			}
		}
		instance_destroy();
		GameCont.shake += 1;
		sleep(50);
		instance_destroy();
	}
}

void gml_Object_SecretWall_Create_0(objects::SecretWall& self) {
	if (UberCont.quest_secretwall == 1) {
		instance_destroy();
	}
}

void gml_Object_SecretWall_Destroy_0(objects::SecretWall& self) {
	UberCont.quest_secretwall = 1;
}

void gml_Object_SecretWall_PreCreate_0(objects::SecretWall& self) {
	event_inherited();
}

}  // namespace minit
