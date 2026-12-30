#include "minit/game.h"
#include "objects/BrokenVase.h"
#include "objects/Corpse.h"
#include "objects/prop.h"

namespace minit {

void gml_Object_prop_Create_0(objects::prop& self) {
	self.snd_die = choose(sndPotDie1, sndPotDie2);
	self.hurt = 0;
	self.my_health = 1;
	self.spr_hurt = self.sprite_index;
	for (auto& self : with<objects::Corpse>()) {
		if (self.num == other.id && self.rom == room) {
			for (Scope self : with(other.id)) {
				instance_destroy();
			}
		}
	}
}

void gml_Object_prop_Destroy_0(objects::prop& self) {
	if (self.my_health <= 0) {
		sleep(10);
		GameCont.shake += 2;
		snd_play(self.snd_die);
	}
	for (auto& self : with<objects::Corpse>(instance_create(self.x, self.y, Corpse))) {
		self.num = other.id;
		self.rom = room;
		self.visible = false;
	}
	if (!place_meeting(self.x, self.y, StairsDown) && !instance_exists(Ambush)) {
		for (auto& self : with<objects::BrokenVase>(instance_create(self.x, self.y, BrokenVase))) {
			self.sprite_index = other.spr_dead;
		}
	}
}

void gml_Object_prop_Draw_0(objects::prop& self) {
	if (self.hurt > 0) {
		self.hurt -= 1;
		draw_sprite_ext(self.spr_hurt, self.hurt * 0.2, self.x, self.y, 1, 1, 0, c_white, 1);
	} else {
		draw_sprite_ext(self.sprite_index, -1, self.x, self.y, 1, 1, 0, c_white, 1);
	}
}

void gml_Object_prop_PreCreate_0(objects::prop& self) {
	event_inherited();
}

void gml_Object_prop_Step_0(objects::prop& self) {
	if (instance_exists(Player)) {
		self.depth = min(-2, Player.y - self.y - 10);
	}
}

}  // namespace minit
