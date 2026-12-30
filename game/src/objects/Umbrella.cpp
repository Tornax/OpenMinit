#include "minit/game.h"
#include "objects/Umbrella.h"

namespace minit {

void gml_Object_Umbrella_Create_0(objects::Umbrella& self) {
	self.spr_dead = sprUmbrellaDead;
	event_inherited();
	self.spr_hurt = sprUmbrellaClose;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
	self.my_health = 9;
	self.image_index = 2;
	self.image_speed = 0;
}

void gml_Object_Umbrella_Destroy_0(objects::Umbrella& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
	}
	event_inherited();
}

void gml_Object_Umbrella_Draw_0(objects::Umbrella& self) {
	draw_self();
}

void gml_Object_Umbrella_Other_7(objects::Umbrella& self) {
	self.image_index = 2;
	self.image_speed = 0;
}

void gml_Object_Umbrella_PreCreate_0(objects::Umbrella& self) {
	event_inherited();
}

void gml_Object_Umbrella_Step_0(objects::Umbrella& self) {
	if (self.hurt == 30) {
		if (self.sprite_index == sprUmbrellaOpen) {
			snd_play(sndUmbrellaClose);
			self.sprite_index = sprUmbrellaClose;
		} else {
			snd_play(sndUmbrellaOpen);
			self.sprite_index = sprUmbrellaOpen;
		}
		self.image_index = 0;
		self.image_speed = 0.2;
	}
	if (self.hurt > 0) {
		self.hurt -= 1;
	}
	event_inherited();
}

}  // namespace minit
