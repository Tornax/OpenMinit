#include "minit/game.h"
#include "objects/Corpse.h"
#include "objects/CorpseFX.h"
#include "objects/enemy.h"

namespace minit {

void gml_Object_enemy_Create_0(objects::enemy& self) {
	self.hurt = 0;
	self.maxhealth = self.my_health;
	for (auto& self : with<objects::Corpse>()) {
		if (self.num == other.id && self.rom == room) {
			for (Scope self : with(other.id)) {
				instance_destroy();
			}
		}
	}
	self.sndname = "sndBat";
}

void gml_Object_enemy_Destroy_0(objects::enemy& self) {
	if (self.my_health <= 0) {
		if (instance_exists(Ambush)) {
			Ambush.kills += 1;
		}
		sleep(40);
		snd_play(asset_get_index(string(self.sndname) + "Die" + choose("1", "2")));
		GameCont.shake += 2;
		for (auto& self : with<objects::Corpse>(instance_create(self.x, self.y, Corpse))) {
			self.num = other.id;
			self.rom = room;
		}
		for (auto& self : with<objects::CorpseFX>(instance_create(self.x, self.y, CorpseFX))) {
			self.sprite_index = other.spr_dead;
		}
	}
}

void gml_Object_enemy_Draw_0(objects::enemy& self) {
	if (self.hurt > 0) {
		self.hurt -= 1;
		draw_sprite_ext(self.spr_hurt, self.hurt * 0.2, self.x, self.y, self.right, 1, 0, c_white, 1);
	} else {
		draw_sprite_ext(self.sprite_index, -1, self.x, self.y, self.right, 1, 0, c_white, 1);
	}
}

void gml_Object_enemy_PreCreate_0(objects::enemy& self) {
	event_inherited();
}

void gml_Object_enemy_Step_2(objects::enemy& self) {
	if (instance_exists(Player)) {
		self.depth = min(-2, Player.y - self.y - 10);
	}
	if (self.my_health <= 0) {
		instance_destroy();
	}
	if (self.hurt == 29) {
		snd_play(asset_get_index(string(self.sndname) + "Hit" + choose("1", "2")));
	}
}

}  // namespace minit
