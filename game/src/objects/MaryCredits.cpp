#include "minit/game.h"
#include "objects/ExploSmoke.h"
#include "objects/MaryCredits.h"
#include "objects/ModeGot.h"
#include "objects/UberCont.h"

namespace minit {

void gml_Object_MaryCredits_Alarm_0(objects::MaryCredits& self) {
	if (!instance_exists(ModeGot)) {
		if (UberCont.vict_unlock_second == 0) {
			for (auto& self : with<objects::ModeGot>(instance_create(room_width / 2, room_height / 2, ModeGot))) {
				self.unlock = 0;
			}
			self.alarm[0] = 10;
		} else if (UberCont.vict_unlock_mary == 0 && real(scrGetPerc()) >= 100) {
			for (auto& self : with<objects::ModeGot>(instance_create(room_width / 2, room_height / 2, ModeGot))) {
				self.unlock = 1;
			}
			self.alarm[0] = 10;
		} else {
			UberCont.startx = 10;
			UberCont.starty = 10;
			UberCont.quest_bossstage = 1;
			if (UberCont.plus == 0) {
				UberCont.item_got[ITEM_BROKEN_SWORD] = 0;
			}
			UberCont.quest_bosspart[0] = 0;
			UberCont.quest_bosspart[1] = 0;
			UberCont.quest_bosspart[2] = 0;
			UberCont.quest_bosspart[3] = 0;
			UberCont.quest_bosspart[4] = 0;
			UberCont.quest_bosspart[5] = 0;
			UberCont.quest_bosspart[6] = 0;
			UberCont.quest_bosspart[7] = 0;
			UberCont.quest_boss = 1;
			UberCont.quest_win = 1;
			for (auto& self : with<objects::UberCont>()) {
				scrSave(string(self.savename));
			}
			self.alarm[9] = 1;
		}
	} else {
		self.alarm[0] = 10;
	}
}

void gml_Object_MaryCredits_Alarm_9(objects::MaryCredits& self) {
	if (!UberCont.savingInProgress) {
		game_restart();
	}
	self.alarm[9] = 1;
}

void gml_Object_MaryCredits_Collision_3c9d84ab_a345_42a4_9b5c_7685b5661197(objects::MaryCredits& self) {
	if (self.visible == true) {
		for (int count = repeats(4); count > 0; count--) {
			instance_create(self.x, self.y, BoneFX);
			for (auto& self : with<objects::ExploSmoke>(instance_create(self.x, self.y, ExploSmoke))) {
				self.speed /= 2;
			}
		}
		self.visible = false;
		other.image_speed = 0.2;
	}
}

void gml_Object_MaryCredits_Collision_e4ba68d4_1ae5_4863_b506_0807229b3e90(objects::MaryCredits& self) {
	if (self.x - 8 == other.x && self.y - 8 == other.y) {
		self.direction = other.direction;
	}
}

void gml_Object_MaryCredits_Create_0(objects::MaryCredits& self) {
	self.image_speed = 0.1;
	GameCont.timestop = 0;
	GameCont.time = 360;
	self.alarm[0] = 1500;
	self.stage = 0;
	self.vspeed = -1;
}

void gml_Object_MaryCredits_PreCreate_0(objects::MaryCredits& self) {
	event_inherited();
}

void gml_Object_MaryCredits_Step_0(objects::MaryCredits& self) {
	if (self.hspeed < 0) {
		self.image_xscale = -1;
	}
	if (self.hspeed > 0) {
		self.image_xscale = 1;
	}
}

}  // namespace minit
