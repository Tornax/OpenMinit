#include "minit/game.h"
#include "objects/Lava.h"

namespace minit {

void gml_Object_Lava_Alarm_0(objects::Lava& self) {
	if (!place_meeting(self.x, self.y, washparent) && !place_meeting(self.x, self.y, highwashparent)) {
		self.alarm[0] = (450 + random(450)) * 3;
		instance_create(self.x, self.y, LavaBubble);
	}
}

void gml_Object_Lava_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Lava& self) {
	if (other.hurt == 0 && other.spr == other.spr_swim && UberCont.item_got[ITEM_FLIPPERS] == 1) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		other.speed = 0;
	}
}

void gml_Object_Lava_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Lava& self) {
	if (other.hurt == 0 && other.object_index != ScubaBandit && other.object_index != Tentacle && other.object_index != Shark && other.object_index != ScubaPlus) {
		other.hurt = 30;
		other.my_health -= 1;
		if (other.my_health <= 0) {
			instance_create(other.x, other.y, Splash);
		}
		GameCont.shake += 3;
		sleep(20);
	}
}

void gml_Object_Lava_Create_0(objects::Lava& self) {
	self.alarm[0] = random(900) * 3;
}

void gml_Object_Lava_PreCreate_0(objects::Lava& self) {
	event_inherited();
}

}  // namespace minit
