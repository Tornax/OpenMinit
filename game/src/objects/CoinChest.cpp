#include "minit/game.h"
#include "objects/Coin.h"
#include "objects/CoinChest.h"

namespace minit {

void gml_Object_CoinChest_Alarm_0(objects::CoinChest& self) {
	if (UberCont.coin_got[self.num] == 1) {
		self.sprite_index = sprChestOpen;
	}
	self.visible = true;
}

void gml_Object_CoinChest_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::CoinChest& self) {
	if (self.sprite_index == sprChest && self.image_index == 0 && self.visible == true) {
		GameCont.shake += 2;
		self.image_speed = 0.2;
		self.image_index = 1;
		snd_play(sndChestOpen);
	}
}

void gml_Object_CoinChest_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::CoinChest& self) {
	if (self.sprite_index == sprChest && self.image_index == 0 && self.visible == true) {
		GameCont.shake += 2;
		self.image_speed = 0.2;
		self.image_index = 1;
		snd_play(sndChestOpen);
	}
}

void gml_Object_CoinChest_Collision_fa1c2ea1_0b21_4cd2_8f36_c72766a5e7f6(objects::CoinChest& self) {
	if (self.sprite_index == sprChest && self.image_index == 0 && self.visible == true) {
		GameCont.shake += 2;
		self.image_speed = 0.2;
		self.image_index = 1;
		snd_play(sndChestOpen);
		for (Scope self : with(other.id)) {
			instance_create(self.x, self.y, DropSplash);
			instance_destroy();
		}
	}
}

void gml_Object_CoinChest_Create_0(objects::CoinChest& self) {
	self.alarm[0] = 1;
	self.image_speed = 0;
}

void gml_Object_CoinChest_Other_7(objects::CoinChest& self) {
	if (self.sprite_index == sprChest) {
		for (auto& self : with<objects::Coin>(instance_create(self.x, self.y - 4, Coin))) {
			self.num = other.num;
		}
		self.sprite_index = sprChestOpen;
		self.mask_index = mskNone;
		self.image_speed = 0;
	}
}

void gml_Object_CoinChest_PreCreate_0(objects::CoinChest& self) {
	event_inherited();
}

}  // namespace minit
