#include "minit/game.h"
#include "objects/MainMenu.h"
#include "objects/UberCont.h"

namespace minit {

void scrSettingsChange() {
	if (key_press(UberCont.key_sout)) {
		snd_play(sndMenuChange);
		if (self.option < self.maxsetting) {
			self.option += 1;
		} else {
			self.option = 0;
		}
	}
	if (key_press(UberCont.key_nort)) {
		snd_play(sndMenuChange);
		if (self.option > 0) {
			self.option -= 1;
		} else {
			self.option = self.maxsetting;
		}
	}
	if (self.smen_ID[self.option] == "FULL SCREEN") {
		if (key_release(UberCont.key_attk) || key_release(UberCont.key_west) || key_release(UberCont.key_east)) {
			if (UberCont.set_fullscreen == 1) {
				UberCont.set_fullscreen = 0;
			} else {
				UberCont.win_width = window_get_width();
				UberCont.win_height = window_get_height();
				UberCont.win_x = window_get_x();
				UberCont.win_y = window_get_y();
				UberCont.set_fullscreen = 1;
			}
			snd_play(sndMenuSetting);
			window_set_fullscreen(UberCont.set_fullscreen);
			if (!window_get_fullscreen()) {
				window_set_size(UberCont.win_width, UberCont.win_height);
				if (UberCont.win_x != -1) {
					window_set_position(UberCont.win_x, UberCont.win_y);
				}
			}
		}
	} else if (self.smen_ID[self.option] == "DARKNESS") {
		if (key_press(UberCont.key_west) && UberCont.set_dark > 0) {
			snd_play(sndMenuSetting);
			UberCont.set_dark -= 0.1;
			window_set_colour(make_color_rgb((1 - UberCont.set_dark) * 0.4 * 255, (1 - UberCont.set_dark) * 0.4 * 255, (1 - UberCont.set_dark) * 0.4 * 255));
		}
		if (key_press(UberCont.key_east) && UberCont.set_dark < 1) {
			snd_play(sndMenuSetting);
			UberCont.set_dark += 0.1;
			window_set_colour(make_color_rgb((1 - UberCont.set_dark) * 0.4 * 255, (1 - UberCont.set_dark) * 0.4 * 255, (1 - UberCont.set_dark) * 0.4 * 255));
		}
		if (UberCont.set_dark != 0 || UberCont.set_light != 0) {
			UberCont.shaderson = 1;
		} else {
			UberCont.shaderson = 0;
		}
	} else if (self.smen_ID[self.option] == "BRIGHTNESS") {
		if (key_press(UberCont.key_west) && UberCont.set_light > 0) {
			snd_play(sndMenuSetting);
			UberCont.set_light -= 0.1;
			scrSetDS4Light();
		}
		if (key_press(UberCont.key_east) && UberCont.set_light < 1) {
			snd_play(sndMenuSetting);
			UberCont.set_light += 0.1;
			scrSetDS4Light();
		}
		if (UberCont.set_dark != 0 || UberCont.set_light != 0) {
			UberCont.shaderson = 1;
		} else {
			UberCont.shaderson = 0;
		}
	} else if (self.smen_ID[self.option] == "MUSIC VOLUME") {
		if (key_press(UberCont.key_west) && UberCont.set_musvol > 0) {
			snd_play(sndMenuSetting);
			UberCont.set_musvol -= 0.1;
		}
		if (key_press(UberCont.key_east) && UberCont.set_musvol < 1) {
			UberCont.set_musvol += 0.1;
			snd_play(sndMenuSetting);
		}
	} else if (self.smen_ID[self.option] == "SFX VOLUME") {
		if (key_press(UberCont.key_west) && UberCont.set_sfxvol > 0) {
			UberCont.set_sfxvol -= 0.1;
			audio_set_master_gain(0, UberCont.set_sfxvol);
			snd_play(sndMenuSetting);
		}
		if (key_press(UberCont.key_east) && UberCont.set_sfxvol < 1) {
			UberCont.set_sfxvol += 0.1;
			audio_set_master_gain(0, UberCont.set_sfxvol);
			snd_play(sndMenuSetting);
		}
	} else if (self.smen_ID[self.option] == "FREEZE FRAMES") {
		if (key_release(UberCont.key_attk) || key_release(UberCont.key_west) || key_release(UberCont.key_east)) {
			snd_play(sndMenuSetting);
			if (UberCont.set_freeze == 1) {
				UberCont.set_freeze = 0;
			} else {
				UberCont.set_freeze = 1;
			}
		}
	} else if (self.smen_ID[self.option] == "SPEEDRUN") {
		if (key_release(UberCont.key_attk) || key_release(UberCont.key_west) || key_release(UberCont.key_east)) {
			snd_play(sndMenuSetting);
			if (UberCont.set_speedrun == 1) {
				UberCont.set_speedrun = 0;
			} else {
				UberCont.set_speedrun = 1;
			}
		}
	} else if (self.smen_ID[self.option] == "SCREEN SHAKE") {
		if (key_press(UberCont.key_west) && UberCont.set_shake > 0) {
			snd_play(sndMenuSetting);
			UberCont.set_shake -= 0.1;
			MainMenu.shake += 3;
		}
		if (key_press(UberCont.key_east) && UberCont.set_shake < 2) {
			snd_play(sndMenuSetting);
			UberCont.set_shake += 0.1;
			MainMenu.shake += 3;
		}
	} else if (self.smen_ID[self.option] == "CONTROLS") {
		if (key_release(UberCont.key_attk)) {
			snd_play(sndMenuSetting);
			self.controlsType = UberCont.usesgamepad;
			scrControlsMenu();
			self.option = 0;
			self.mode = MENU_CONTROLS;
		}
	} else if (self.smen_ID[self.option] == "LANGUAGE") {
		if (key_press(UberCont.key_west)) {
			snd_play(sndMenuSetting);
			if (UberCont.loc_lang > 1) {
				UberCont.loc_lang -= 1;
			} else {
				UberCont.loc_lang = UberCont.loc_maxlang;
			}
			for (auto& self : with<objects::UberCont>()) {
				scrLocLoad();
			}
			scrSettingsMenu();
			scrMainMenu();
		}
		if (key_press(UberCont.key_east)) {
			snd_play(sndMenuSetting);
			if (UberCont.loc_lang < UberCont.loc_maxlang) {
				UberCont.loc_lang += 1;
			} else {
				UberCont.loc_lang = LANG_ENGLISH;
			}
			for (auto& self : with<objects::UberCont>()) {
				scrLocLoad();
			}
			scrSettingsMenu();
			scrMainMenu();
		}
	} else if (self.smen_ID[self.option] == "VEGAN") {
		if (key_release(UberCont.key_attk) || key_release(UberCont.key_west) || key_release(UberCont.key_east)) {
			snd_play(sndMenuSetting);
			self.vegancheat += 1;
			if (self.vegancheat == 21) {
				snd_play(sndDoorOpen);
				UberCont.vict_unlock_second = 1;
				UberCont.vict_unlock_mary = 1;
				for (auto& self : with<objects::MainMenu>()) {
					self.maxnewg = 2;
				}
			}
			if (UberCont.set_veg == 1) {
				UberCont.set_veg = 0;
			} else {
				UberCont.set_veg = 1;
			}
		}
	} else if (self.smen_ID[self.option] == "DELETE DATA") {
		if (key_release(UberCont.key_attk)) {
			scrBlackFade();
			snd_play(sndMenuSetting);
			for (auto& self : with<objects::UberCont>()) {
				scrInitSettings();
				scrSetSettings();
			}
			scrSettingsMenu();
			scrMainMenu();
		}
	}
}

}  // namespace minit
