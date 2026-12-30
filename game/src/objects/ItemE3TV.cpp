#include "minit/game.h"
#include "objects/ItemE3TV.h"
#include "objects/ItemGot.h"

namespace minit {

void gml_Object_ItemE3TV_Alarm_0(objects::ItemE3TV& self) {
	if (UberCont.quest_e3 == 1) {
		instance_destroy();
	}
}

void gml_Object_ItemE3TV_Alarm_1(objects::ItemE3TV& self) {
	self.alarm[1] = 20 + random(60);
	if (!place_meeting(self.x, self.y, prop)) {
		var roll = random(8);
		instance_create(self.x + 4 + random(8), self.y + 4 + roll, Sparkle);
	}
}

void gml_Object_ItemE3TV_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::ItemE3TV& self) {
	instance_destroy();
	for (auto& self : with<objects::ItemGot>(instance_create(other.x - 8, other.y - 24, ItemGot))) {
		self.type = PICKUP_E3TV;
		self.item = 0;
		self.image_speed = 0;
		self.sprite_index = other.sprite_index;
	}
}

void gml_Object_ItemE3TV_Create_0(objects::ItemE3TV& self) {
	self.alarm[0] = 1;
	self.alarm[1] = 10;
	if (UberCont.quittable == 1 && UberCont.demo == 1) {
		self.sprite_index = sprCabinet;
		self.image_speed = 0;
		self.image_speed = 0.1;
	}
}

void gml_Object_ItemE3TV_PreCreate_0(objects::ItemE3TV& self) {
	event_inherited();
}

}  // namespace minit
