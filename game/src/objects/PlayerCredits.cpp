#include "minit/game.h"
#include "objects/Dog.h"
#include "objects/ModeGot.h"
#include "objects/PlayerCredits.h"
#include "objects/UberCont.h"

namespace minit {

void gml_Object_PlayerCredits_Alarm_0(objects::PlayerCredits& self) {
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

void gml_Object_PlayerCredits_Alarm_1(objects::PlayerCredits& self) {
	self.vspeed = -1.5;
	self.visible = true;
	snd_play(sndEnterDoor);
	self.alarm[2] = 32;
}

void gml_Object_PlayerCredits_Alarm_2(objects::PlayerCredits& self) {
	self.vspeed = 0;
	self.sprite_index = sprPlayerIdle;
	self.image_xscale = -1;
	self.alarm[3] = 60;
}

void gml_Object_PlayerCredits_Alarm_3(objects::PlayerCredits& self) {
	for (auto& self : with<objects::Dog>()) {
		snd_play(choose(sndDogBark1, sndDogBark2, sndDogBark3, sndDogBark4, sndDogBark4, sndDogBark5));
		self.sprite_index = self.myidle;
		self.image_speed = 0.1;
		motion_add(point_direction(self.x, self.y, PlayerCredits.x, PlayerCredits.y - 1), 0.5);
	}
	self.alarm[4] = 210;
}

void gml_Object_PlayerCredits_Alarm_4(objects::PlayerCredits& self) {
	self.sprite_index = sprPlayerWalk;
	self.direction = point_direction(self.x, self.y, CreditsBed.x, CreditsBed.y);
	self.speed = 1.5;
	self.alarm[5] = point_distance(self.x, self.y, CreditsBed.x, CreditsBed.y) / 1.5;
	self.image_xscale = 1;
}

void gml_Object_PlayerCredits_Alarm_5(objects::PlayerCredits& self) {
	self.speed = 0;
	self.sprite_index = sprPlayerLieDown;
	self.image_speed = 0.05;
	self.image_index = 0;
	self.alarm[6] = 105;
}

void gml_Object_PlayerCredits_Alarm_6(objects::PlayerCredits& self) {
	for (auto& self : with<objects::Dog>()) {
		self.sprite_index = self.mysleep;
		self.speed = 0;
		self.image_speed = 0.02;
	}
	self.alarm[7] = 360;
}

void gml_Object_PlayerCredits_Alarm_7(objects::PlayerCredits& self) {
	scrFadeOut();
	self.alarm[0] = 360;
}

void gml_Object_PlayerCredits_Alarm_8(objects::PlayerCredits& self) {
	GameCont.endstop = 1;
}

void gml_Object_PlayerCredits_Alarm_9(objects::PlayerCredits& self) {
	if (!UberCont.savingInProgress) {
		game_restart();
	}
	self.alarm[9] = 1;
}

void gml_Object_PlayerCredits_Create_0(objects::PlayerCredits& self) {
	self.image_speed = 0.1;
	GameCont.timestop = 0;
	GameCont.time = 2700;
	self.alarm[1] = 360;
	self.alarm[8] = 300;
	self.stage = 0;
}

void gml_Object_PlayerCredits_Other_7(objects::PlayerCredits& self) {
	if (self.sprite_index == sprPlayerLieDown) {
		self.sprite_index = sprPlayerSleep;
		self.image_speed = 0.02;
	}
}

void gml_Object_PlayerCredits_PreCreate_0(objects::PlayerCredits& self) {
	event_inherited();
}

void gml_Object_PlayerCredits_Step_0(objects::PlayerCredits& self) {
	if (GameCont.time > 0 && GameCont.endstop == 0) {
		GameCont.time -= 1;
		var cof = GameCont.time - 2400 - 33;
		if (((cof <= 600 && round(cof / 60) == cof / 60) || (cof <= 180 && round(cof / 15) == cof / 15)) && !instance_exists(ItemGot)) {
			if (round(cof / 60) == cof / 60) {
				if (cof / 60 == 0) {
					snd_play(sndClock4);
				} else if (cof / 60 <= 3) {
					snd_play(sndClock3);
				} else if (cof / 60 <= 6) {
					snd_play(sndClock2);
				} else {
					snd_play(sndClock1);
				}
			}
		}
	}
}

}  // namespace minit
