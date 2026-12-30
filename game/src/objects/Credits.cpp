#include "minit/game.h"
#include "objects/Credits.h"
#include "objects/EndBubble.h"
#include "objects/MusCont.h"
#include "objects/SinkSword.h"
#include "objects/UberCont.h"

namespace minit {

void gml_Object_Credits_Alarm_0(objects::Credits& self) {
	self.screen += 1;
	self.alarm[0] = 450;
	scrBlackFade();
	if (self.screen < 5) {
		__view_set(VIEW_X, 0, 0);
		__view_set(VIEW_Y, 0, self.screen * 240);
	}
	if (self.screen == self.maxscreen) {
		instance_destroy();
		if (UberCont.plus == 1) {
			room_goto(romPostCreditsPlus);
		} else if (UberCont.mary == 1) {
			room_goto(romPostCreditsMary);
		} else {
			room_goto(romPostCredits);
		}
	}
}

void gml_Object_Credits_Alarm_2(objects::Credits& self) {
	for (auto& self : with<objects::SinkSword>(instance_create(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, -60, SinkSword))) {
		if (other.bone == 1) {
			self.sprite_index = sprBoneCredits;
		}
	}
	for (int count = repeats(40); count > 0; count--) {
		var roll = random(__view_get(VIEW_H, 0) * 3);
		instance_create(__view_get(VIEW_X, 0) + random(__view_get(VIEW_W, 0)), __view_get(VIEW_Y, 0) + roll, EndBubble);
	}
}

void gml_Object_Credits_Create_0(objects::Credits& self) {
	for (auto& self : with<objects::MusCont>()) {
		instance_destroy();
	}
	instance_create(0, 0, MusCont);
	self.canskip = 0;
	self.drawlogo = 0;
	for (auto& self : with<objects::UberCont>()) {
		if (self.plus == 0) {
			scrAchUnlock(ACH_MINIT);
		}
		if (self.plus == 1) {
			scrAchUnlock(ACH_ANOTHER_MINIT);
		}
		if (real(scrGetPerc()) >= 100) {
			scrAchUnlock(ACH_HI_MY_NAME_IS_MARY);
		}
		if (self.snakekills == 0) {
			scrAchUnlock(ACH_PACIFIST);
		}
		if (self.runs <= 25) {
			scrAchUnlock(ACH_MINIMALIST);
		}
		if (self.plus == 1) {
			if (self.runs < self.vict_runs_second || self.vict_runs_second == 0) {
				self.vict_runs_second = self.runs;
			}
		} else if (self.mary == 1) {
			if (self.runs < self.vict_runs_mary || self.vict_runs_mary == 0) {
				self.vict_runs_mary = self.runs;
			}
		} else if (self.runs < self.vict_runs_normal || self.vict_runs_normal == 0) {
			self.vict_runs_normal = self.runs;
		}
		for (auto& self : with<objects::UberCont>()) {
			scrSave(string(self.savename));
		}
	}
	self.screen = 0;
	var itemperc = scrGetPerc();
	self.text[0] = "";
	if (UberCont.plus == 1) {
		self.text[0] = scrLine(10) + "##";
	}
	if (UberCont.mary == 1) {
		self.text[0] = scrLine(11) + "##";
	}
	self.text[0] += scrLineString(184, string(UberCont.runs)) + "##" + scrLineString(183, string(itemperc) + "%");
	if (UberCont.mary == 0) {
		self.text[0] += "##" + scrTime(UberCont.time);
	}
	if (UberCont.quest_boss != 2) {
		self.text[0] += "##" + scrLine(668);
	}
	scrCredits();
	scrBlackFade();
	self.alarm[2] = 1;
}

void gml_Object_Credits_Draw_0(objects::Credits& self) {
	draw_set_halign(fa_center);
	for (auto& self : with<objects::SinkSword>()) {
		draw_self();
	}
	for (auto& self : with<objects::EndBubble>()) {
		draw_self();
	}
	draw_set_color(c_white);
	if (self.screen == 0) {
		if (instance_exists(SinkSword)) {
			if (self.drawlogo == 1) {
				draw_sprite_scaled(sprLogo, 0, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 20);
			}
		}
		if (self.canskip == 1) {
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 + 20, string_upper(self.text[0]));
		}
		draw_set_halign(fa_center);
		self.myx = __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2;
		self.myy = __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0);
		if (self.canskip == 1) {
			draw_tutorial(self.myx, self.myy - 17, scrLine(151), sprButtons, PROMPT_USE);
		}
	}
	if (self.screen > 0 && self.screen < self.maxscreen) {
		draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_H, 0) / 2 - string_height(string_hash_to_newline(self.text[self.screen])) / 4, string_upper(self.text[self.screen]));
	}
}

void gml_Object_Credits_PreCreate_0(objects::Credits& self) {
	event_inherited();
}

void gml_Object_Credits_Step_0(objects::Credits& self) {
	if (instance_exists(SinkSword)) {
		if (SinkSword.y > __view_get(VIEW_H, 0) / 2) {
			self.canskip = 1;
		}
		if (SinkSword.y > __view_get(VIEW_H, 0) / 4 && self.drawlogo == 0) {
			self.drawlogo = 1;
			snd_play(sndLogo);
		}
	}
	if (key_release(UberCont.key_attk) && self.screen == 0 && self.canskip == 1) {
		self.screen = 1;
		__view_set(VIEW_X, 0, 0);
		__view_set(VIEW_Y, 0, self.screen * 240);
		instance_create(0, 0, MusicForest);
		self.alarm[0] = 900;
		for (auto& self : with<objects::MusCont>()) {
			self.alarm[0] = 1;
		}
		for (auto& self : with<objects::SinkSword>()) {
			instance_destroy();
		}
		for (auto& self : with<objects::EndBubble>()) {
			instance_destroy();
		}
		scrBlackFade();
	} else if (key_release(UberCont.key_attk) && self.screen != 0 && self.alarm[0] > 1 && !instance_exists(BlackFade)) {
		for (auto& self : with<objects::MusCont>()) {
			audio_sound_set_track_position(self.music, audio_sound_get_track_position(self.music) + other.alarm[0] / 60);
		}
		self.alarm[0] = 1;
	}
}

}  // namespace minit
