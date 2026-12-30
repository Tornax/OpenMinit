#include "minit/game.h"
#include "objects/DumpsterLeft.h"

namespace minit {

void gml_Object_DumpsterLeft_Create_0(objects::DumpsterLeft& self) {
	self.spr_dead = sprUmbrellaDead;
	event_inherited();
	self.spr_hurt = sprDumpsterLeftClose;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
	self.my_health = 9000;
	self.image_index = 2;
	self.image_speed = 0;
}

void gml_Object_DumpsterLeft_Destroy_0(objects::DumpsterLeft& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
	}
	event_inherited();
}

void gml_Object_DumpsterLeft_Draw_0(objects::DumpsterLeft& self) {
	draw_self();
}

void gml_Object_DumpsterLeft_Other_7(objects::DumpsterLeft& self) {
	self.image_index = 2;
	self.image_speed = 0;
}

void gml_Object_DumpsterLeft_PreCreate_0(objects::DumpsterLeft& self) {
	event_inherited();
}

void gml_Object_DumpsterLeft_Step_0(objects::DumpsterLeft& self) {
	if (self.hurt == 30) {
		if (self.sprite_index == sprDumpsterLeftOpen) {
			snd_play(sndTrashClose);
			self.sprite_index = sprDumpsterLeftClose;
		} else {
			if (instance_number(Fly) < 4) {
				instance_create(self.x, self.y, Fly);
				instance_create(self.x, self.y, Fly);
			}
			snd_play(sndTrashOpen);
			self.sprite_index = sprDumpsterLeftOpen;
		}
		self.image_index = 0;
		self.image_speed = 0.2;
	}
	if (self.hurt > 0) {
		self.hurt -= 1;
	}
}

}  // namespace minit
