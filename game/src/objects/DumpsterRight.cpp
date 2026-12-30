#include "minit/game.h"
#include "objects/Coin.h"
#include "objects/DumpsterRight.h"

namespace minit {

void gml_Object_DumpsterRight_Create_0(objects::DumpsterRight& self) {
	self.spr_dead = sprUmbrellaDead;
	event_inherited();
	self.spr_hurt = sprDumpsterRightClose;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
	self.my_health = 9000;
	self.image_index = 2;
	self.image_speed = 0;
}

void gml_Object_DumpsterRight_Destroy_0(objects::DumpsterRight& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
	}
	event_inherited();
}

void gml_Object_DumpsterRight_Draw_0(objects::DumpsterRight& self) {
	draw_self();
}

void gml_Object_DumpsterRight_Other_7(objects::DumpsterRight& self) {
	self.image_index = 2;
	self.image_speed = 0;
}

void gml_Object_DumpsterRight_PreCreate_0(objects::DumpsterRight& self) {
	event_inherited();
}

void gml_Object_DumpsterRight_Step_0(objects::DumpsterRight& self) {
	if (self.hurt == 30) {
		if (self.sprite_index == sprDumpsterRightOpen) {
			snd_play(sndTrashClose);
			self.sprite_index = sprDumpsterRightClose;
		} else {
			if (instance_number(Fly) < 4) {
				instance_create(self.x, self.y, Fly);
				instance_create(self.x, self.y, Fly);
			}
			snd_play(sndTrashOpen);
			self.sprite_index = sprDumpsterRightOpen;
			if (UberCont.coin_got[10] == 0 && !instance_exists(Coin) && !instance_exists(ItemGot)) {
				for (auto& self : with<objects::Coin>(instance_create(self.x - 4, self.y + 16, Coin))) {
					self.num = 10;
					self.vspeed = 2;
					self.alarm[2] = 8;
				}
			}
		}
		self.image_index = 0;
		self.image_speed = 0.2;
	}
	if (self.hurt > 0) {
		self.hurt -= 1;
	}
}

}  // namespace minit
