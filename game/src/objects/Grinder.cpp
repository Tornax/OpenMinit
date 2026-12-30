#include "minit/game.h"
#include "objects/DeadBelt.h"
#include "objects/Grinder.h"
#include "objects/belt.h"

namespace minit {

void gml_Object_Grinder_Alarm_0(objects::Grinder& self) {
	if (UberCont.quest_convleft == 1) {
		for (auto& self : with<objects::belt>()) {
			instance_destroy();
			for (auto& self : with<objects::DeadBelt>(instance_create(self.x, self.y, DeadBelt))) {
				self.image_index = other.image_index;
				self.sprite_index = other.sprite_index;
				self.visible = other.visible;
			}
		}
	}
	if (GameCont.quest_grinder == 1) {
		self.sprite_index = sprGrinder2;
	}
	if (GameCont.quest_grinder == 2) {
		self.sprite_index = sprGrinder3;
	}
	if (GameCont.quest_grinder == 3) {
		self.image_speed = 0;
	}
}

void gml_Object_Grinder_Collision_0592b26d_25d2_4fd1_ac95_fc444a428524(objects::Grinder& self) {
	for (Scope self : with(other.id)) {
		for (int count = repeats(4); count > 0; count--) {
			var roll = random(8);
			instance_create(self.x + 4 + random(8), self.y + 4 + roll, SplinterFX);
		}
		self.x = 1000;
		self.y = 1000;
	}
	snd_play_pitch(sndGrindBox, 0.6 + GameCont.quest_grinder / 4);
	if (other.sprite_index == sprSpecialBox && UberCont.item_got[ITEM_GRINDER] == 0) {
		instance_create(self.x, self.y + 16, ItemGrinder);
	}
	GameCont.shake += 3;
	GameCont.quest_grinder += 1;
	if (GameCont.quest_grinder == 1) {
		self.sprite_index = sprGrinder2;
	}
	if (GameCont.quest_grinder == 2) {
		self.sprite_index = sprGrinder3;
	}
	if (GameCont.quest_grinder == 3) {
		self.image_speed = 0;
	}
	if (GameCont.quest_grinder >= 3) {
		if (UberCont.quest_convleft == 0) {
			snd_play(sndBeltStop);
			sleep(60);
			GameCont.shake += 3;
		}
		UberCont.quest_convleft = 1;
		for (auto& self : with<objects::belt>()) {
			instance_destroy();
			for (auto& self : with<objects::DeadBelt>(instance_create(self.x, self.y, DeadBelt))) {
				self.visible = other.visible;
				self.image_index = other.image_index;
				self.sprite_index = other.sprite_index;
			}
		}
	}
}

void gml_Object_Grinder_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Grinder& self) {
	if (other.hurt == 0 && !instance_exists(ItemGot)) {
		snd_play(sndGrindPlayer);
		other.hurt = 60;
		other.my_health -= 10;
		GameCont.shake += 6;
		sleep(70);
		for (Scope self : with(other.id)) {
			motion_add(270, 4);
		}
	}
}

void gml_Object_Grinder_Create_0(objects::Grinder& self) {
	self.image_speed = 0.2;
	self.alarm[0] = 1;
}

void gml_Object_Grinder_PreCreate_0(objects::Grinder& self) {
	event_inherited();
}

void gml_Object_Grinder_Step_0(objects::Grinder& self) {
	if (random(60) < GameCont.quest_grinder) {
		instance_create(self.x + 8, self.y, Smoke);
	}
}

}  // namespace minit
