#include "minit/game.h"
#include "objects/Coin.h"
#include "objects/WaitPlant.h"

namespace minit {

void gml_Object_WaitPlant_Alarm_0(objects::WaitPlant& self) {
	if (self.image_index < self.image_number - 1) {
		self.image_index += 1;
		instance_create(self.x + 8, self.y - 8, LeafFX);
		self.alarm[0] = 480;
	}
	if (self.image_index == self.image_number - 1) {
		if (UberCont.coin_got[15] == 0 && !instance_exists(Coin) && !instance_exists(ItemGot)) {
			for (int count = repeats(4); count > 0; count--) {
				instance_create(self.x + 8, self.y - 8, LeafFX);
			}
			for (auto& self : with<objects::Coin>(instance_create(self.x, self.y - 16, Coin))) {
				self.num = 15;
				for (int count = repeats(4); count > 0; count--) {
					instance_create(self.x + 8, self.y + 8, ExploSmoke);
				}
			}
		}
		self.my_health = 0;
		instance_destroy();
	}
}

void gml_Object_WaitPlant_Collision_53500434_3739_4467_b8d9_89a783dac65a(objects::WaitPlant& self) {
	self.image_index = 0;
}

void gml_Object_WaitPlant_Create_0(objects::WaitPlant& self) {
	self.spr_dead = sprWaitPlantDead;
	event_inherited();
	self.snd_die = choose(sndCactusDie1, sndCactusDie2);
	self.alarm[0] = 300;
	self.image_speed = 0;
}

void gml_Object_WaitPlant_Destroy_0(objects::WaitPlant& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(4); count > 0; count--) {
			instance_create(self.x + 8, self.y - 8, LeafFX);
		}
	}
	event_inherited();
}

void gml_Object_WaitPlant_PreCreate_0(objects::WaitPlant& self) {
	event_inherited();
}

}  // namespace minit
