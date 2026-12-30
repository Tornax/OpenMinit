#include "minit/game.h"
#include "objects/SwitchCont.h"
#include "objects/TitleScreen.h"
#include "objects/UberCont.h"

namespace minit {

void gml_Object_TitleScreen_Alarm_0(objects::TitleScreen& self) {
	if (self.screen < 2) {
		self.screen += 1;
		if (self.screen == 2) {
			audio_stop_sound(sndPreLogo);
			snd_play(sndLogo);
			if (UberCont.demo == 1) {
				audio_sound_gain(ambSeagulls, 0.4, 0);
				audio_sound_gain(ambOcean, 0.4, 0);
				audio_play_sound(ambSeagulls, 1, true);
				audio_play_sound(ambOcean, 1, true);
				var dix = 0;
				var diy = 0;
				for (int count = repeats(room_height / 16); count > 0; count--) {
					for (int count = repeats(room_width / 16); count > 0; count--) {
						instance_create(dix, diy, Sea);
						dix += 16;
					}
					dix = 0;
					diy += 16;
				}
			}
		}
		self.alarm[0] = 120;
		scrBlackFade();
	}
}

void gml_Object_TitleScreen_Create_0(objects::TitleScreen& self) {
	self.blink = 0;
	self.logoy = 240;
	self.screen = 0;
	self.alarm[0] = 120;
	self.toggle = 1;
	audio_play_sound(sndPreLogo, 1, true);
	self.loadStarted = 0;
	self.needAccountPicker = 1;
	self.accountChosen = 0;
	self.accountPickerID = "untouched initialized accountPickerID";
}

void gml_Object_TitleScreen_Draw_0(objects::TitleScreen& self) {
	self.myx = __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2;
	self.myy = __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2;
	self.blink += 0.1;
	draw_set_font(UberCont.font);
	draw_set_valign(fa_top);
	draw_set_halign(fa_center);
	if (self.screen == 1) {
		draw_sprite(sprDevolver, 0, self.myx, self.myy);
	}
	if (self.screen == 0) {
		draw_set_font(fntM);
		draw_text_outline_scaled(self.myx, self.myy - string_height(string_hash_to_newline("A#A#A#A")) / 4, "@KITTYCALIS#@JWAAAAP#@JUKIOKALLIO#@ZERSTOERER");
		draw_set_font(UberCont.font);
	}
	if (self.screen == 2) {
		if (self.logoy > 0) {
			self.logoy -= 20;
		}
		draw_sprite(sprLogo, 0, self.myx, self.myy);
		if (sin(self.blink) > 0) {
			if (self.toggle) {
				for (auto& self : with<objects::SwitchCont>()) {
					self.joyconState = !self.joyconState;
				}
				self.toggle = 0;
			}
			draw_tutorial(self.myx, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 17, scrLine(583), sprButtons, PROMPT_USE);
		} else {
			self.toggle = 1;
		}
	}
}

void gml_Object_TitleScreen_Other_63(objects::TitleScreen& self) {
	var ident = ds_map_find_value(async_load, "id");
	if (ident == self.accountPickerID) {
		self.accountChosen = 1;
		if (ds_map_find_value(async_load, "user") != pointer_null) {
			game_restart();
		}
	}
}

void gml_Object_TitleScreen_PreCreate_0(objects::TitleScreen& self) {
	event_inherited();
}

void gml_Object_TitleScreen_Step_0(objects::TitleScreen& self) {
	if (UberCont.activeGamepad == -1) {
		UberCont.activeGamepad = scrEngagementPrompt();
	} else if (os_type == os_xboxone) {
		if (xboxone_user_for_pad(UberCont.activeGamepad) == pointer_null && self.needAccountPicker) {
			self.accountPickerID = xboxone_show_account_picker(UberCont.activeGamepad, 0);
			self.needAccountPicker = 0;
		} else if (xboxone_user_for_pad(UberCont.activeGamepad) != pointer_null) {
			self.accountChosen = 1;
		}
	} else if (os_type == os_tvos) {
		self.accountChosen = 1;
	} else {
		self.accountChosen = 1;
	}
	if (self.accountChosen) {
		if (!self.loadStarted && !UberCont.savingInProgress && !UberCont.loadingInProgress) {
			self.loadStarted = 1;
			for (auto& self : with<objects::UberCont>()) {
				instance_create(0, 0, AchievementManager);
				scrBufferedLoad(string(self.savename), self.activeGamepad);
			}
		}
	}
	if (!xboxone_is_constrained()) {
		if (self.accountChosen && UberCont.loadingDone) {
			instance_create(self.x, self.y, MainMenu);
			instance_destroy();
		}
	}
}

}  // namespace minit
