#include "minit/game.h"
#include "objects/Coin.h"
#include "objects/ItemGot.h"

namespace minit {

void gml_Object_Coin_Alarm_0(objects::Coin& self) {
	if (UberCont.coin_got[self.num] == 1) {
		instance_destroy();
	} else {
		self.visible = true;
	}
}

void gml_Object_Coin_Alarm_1(objects::Coin& self) {
	self.alarm[1] = 20 + random(60);
	if (!place_meeting(self.x, self.y, prop)) {
		var roll = random(8);
		instance_create(self.x + 4 + random(8), self.y + 4 + roll, Sparkle);
	}
}

void gml_Object_Coin_Alarm_2(objects::Coin& self) {
	self.speed = 0;
}

void gml_Object_Coin_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Coin& self) {
	if (!place_meeting(self.x, self.y, prop)) {
		instance_destroy();
		for (auto& self : with<objects::ItemGot>(instance_create(other.x - 8, other.y - 24, ItemGot))) {
			self.type = PICKUP_COIN;
			self.item = other.num;
			self.sprite_index = sprCoin;
		}
	}
}

void gml_Object_Coin_Create_0(objects::Coin& self) {
	self.alarm[0] = 1;
	self.alarm[1] = 10;
}

void gml_Object_Coin_Draw_0(objects::Coin& self) {
	if (!place_meeting(self.x, self.y, prop)) {
		draw_self();
	}
}

void gml_Object_Coin_PreCreate_0(objects::Coin& self) {
	event_inherited();
}

}  // namespace minit
