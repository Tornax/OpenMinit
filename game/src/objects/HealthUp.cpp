#include "minit/game.h"
#include "objects/HealthUp.h"
#include "objects/ItemGot.h"

namespace minit {

void gml_Object_HealthUp_Alarm_0(objects::HealthUp& self) {
	if (UberCont.hpup_got[self.num] == 1) {
		instance_destroy();
	} else {
		self.visible = true;
	}
	if (self.num == 4) {
		self.sprite_index = sprHeartJar;
	}
}

void gml_Object_HealthUp_Alarm_1(objects::HealthUp& self) {
	self.alarm[1] = 20 + random(60);
	var roll = random(8);
	instance_create(self.x + 4 + random(8), self.y + 4 + roll, Sparkle);
}

void gml_Object_HealthUp_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::HealthUp& self) {
	instance_destroy();
	for (auto& self : with<objects::ItemGot>(instance_create(other.x - 8, other.y - 24, ItemGot))) {
		self.type = PICKUP_HEART;
		self.item = other.num;
		if (self.item == 4) {
			self.sprite_index = sprHeartJar;
		} else {
			self.sprite_index = sprHealthUp;
		}
	}
}

void gml_Object_HealthUp_Create_0(objects::HealthUp& self) {
	self.alarm[1] = 10;
	self.alarm[0] = 1;
}

void gml_Object_HealthUp_PreCreate_0(objects::HealthUp& self) {
	event_inherited();
}

}  // namespace minit
