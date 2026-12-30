#include "minit/game.h"
#include "objects/ExploSmoke.h"
#include "objects/ModeGot.h"
#include "objects/PlayerCreditsPlus.h"
#include "objects/UberCont.h"
#include "objects/WAKEUP.h"
#include "objects/npc.h"

namespace minit {

void gml_Object_PlayerCreditsPlus_Alarm_0(objects::PlayerCreditsPlus& self) {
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

void gml_Object_PlayerCreditsPlus_Alarm_1(objects::PlayerCreditsPlus& self) {
	var pick;
	for (auto& self : with<objects::npc>()) {
		if (self.visible == false) {
			instance_create(self.x, self.y, WAKEUP);
		}
	}
	if (instance_exists(WAKEUP)) {
		self.alarm[1] = 10;
		for (Scope self : with(instance_nearest(self.x + 32, self.y + 16, WAKEUP))) {
			for (Scope self : with(instance_nearest(self.x, self.y, npc))) {
				self.visible = true;
				do {
					pick = asset_get_index(string(self.snd_name) + string(choose(1, 2, 3, 4, 5, 6, 7, 8, 9, 10)));
				} while (!(pick != self.snd));
				self.snd = snd_play(pick);
				audio_sound_pitch(self.snd, self.pitch);
				for (int count = repeats(4); count > 0; count--) {
					for (auto& self : with<objects::ExploSmoke>(instance_create(self.x + 8, self.y + 8, ExploSmoke))) {
						self.speed /= 2;
					}
				}
			}
		}
		for (auto& self : with<objects::WAKEUP>()) {
			instance_destroy();
		}
	} else {
		self.alarm[2] = 60;
	}
}

void gml_Object_PlayerCreditsPlus_Alarm_2(objects::PlayerCreditsPlus& self) {
	self.sprite_index = sprPlayerHammockAwake;
	self.drawtext = 1;
}

void gml_Object_PlayerCreditsPlus_Alarm_7(objects::PlayerCreditsPlus& self) {
	scrFadeOut();
	self.alarm[0] = 360;
}

void gml_Object_PlayerCreditsPlus_Alarm_8(objects::PlayerCreditsPlus& self) {
	GameCont.endstop = 1;
}

void gml_Object_PlayerCreditsPlus_Alarm_9(objects::PlayerCreditsPlus& self) {
	if (!UberCont.savingInProgress) {
		game_restart();
	}
	self.alarm[9] = 1;
}

void gml_Object_PlayerCreditsPlus_Create_0(objects::PlayerCreditsPlus& self) {
	self.image_speed = 0.02;
	GameCont.timestop = 0;
	GameCont.time = 300;
	self.alarm[7] = 1200;
	self.alarm[1] = 360;
	for (auto& self : with<objects::npc>()) {
		self.visible = false;
	}
	self.stage = 0;
	self.drawtext = 0;
}

void gml_Object_PlayerCreditsPlus_Draw_0(objects::PlayerCreditsPlus& self) {
	draw_self();
	if (self.drawtext == 1) {
		draw_set_halign(fa_center);
		draw_text_outline_scaled(160, 32, scrLine(177));
	}
}

void gml_Object_PlayerCreditsPlus_Other_7(objects::PlayerCreditsPlus& self) {
	if (self.sprite_index == sprPlayerLieDown) {
		self.sprite_index = sprPlayerSleep;
		self.image_speed = 0.02;
	}
}

void gml_Object_PlayerCreditsPlus_PreCreate_0(objects::PlayerCreditsPlus& self) {
	event_inherited();
}

void gml_Object_PlayerCreditsPlus_Step_0(objects::PlayerCreditsPlus& self) {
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
