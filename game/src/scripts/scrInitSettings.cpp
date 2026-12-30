#include "minit/game.h"

namespace minit {

void scrInitSettings() {
	self.set_fullscreen = window_get_fullscreen();
	self.set_dark = 1;
	self.set_light = 1;
	self.set_musvol = 0.8;
	self.set_sfxvol = 1;
	self.set_freeze = 1;
	self.set_shake = 1;
	self.set_lang = 0;
	self.set_veg = 0;
	self.set_speedrun = 0;
	self.loc_lang = -1;
	if (UberCont.demo) {
		self.loc_lang = LANG_KOREAN;
	} else if (os_type == os_tvos) {
		var result = switch_language_get_desired_language();
		if (result == "en-US") {
			self.loc_lang = LANG_ENGLISH;
		} else if (result == "en-GB") {
			self.loc_lang = LANG_ENGLISH;
		} else if (result == "fr") {
			self.loc_lang = LANG_FRENCH;
		} else if (result == "de") {
			self.loc_lang = LANG_GERMAN;
		} else if (result == "es") {
			self.loc_lang = LANG_SPANISH;
		} else if (result == "es-419") {
			self.loc_lang = LANG_SPANISH;
		} else if (result == "it") {
			self.loc_lang = LANG_ITALIAN;
		} else if (result == "pt") {
			self.loc_lang = LANG_PORTUGUESE;
		} else if (result == "ru") {
			self.loc_lang = LANG_RUSSIAN;
		} else if (result == "pl") {
			self.loc_lang = LANG_POLISH;
		} else if (result == "ja") {
			self.loc_lang = LANG_JAPANESE;
		} else if (result == "ko") {
			self.loc_lang = LANG_KOREAN;
		} else if (result == "zh-CN") {
			self.loc_lang = LANG_CHINESE_SIMPLIFIED;
		} else if (result == "zh-Hans") {
			self.loc_lang = LANG_CHINESE_SIMPLIFIED;
		} else if (result == "zh-Hant") {
			self.loc_lang = LANG_CHINESE_TRADITIONAL;
		} else {
			self.loc_lang = LANG_ENGLISH;
		}
	} else {
		var result2 = os_get_language();
		if (result2 == "en") {
			self.loc_lang = LANG_ENGLISH;
		} else if (result2 == "fr") {
			self.loc_lang = LANG_FRENCH;
		} else if (result2 == "de") {
			self.loc_lang = LANG_GERMAN;
		} else if (result2 == "es") {
			self.loc_lang = LANG_SPANISH;
		} else if (result2 == "it") {
			self.loc_lang = LANG_ITALIAN;
		} else if (result2 == "pt") {
			self.loc_lang = LANG_PORTUGUESE;
		} else if (result2 == "ru") {
			self.loc_lang = LANG_RUSSIAN;
		} else if (result2 == "pl") {
			self.loc_lang = LANG_POLISH;
		} else if (result2 == "ja") {
			self.loc_lang = LANG_JAPANESE;
		} else if (result2 == "ko") {
			self.loc_lang = LANG_KOREAN;
		} else if (result2 == "zh") {
			self.loc_lang = LANG_CHINESE_SIMPLIFIED;
		} else {
			self.loc_lang = LANG_ENGLISH;
		}
	}
	self.win_width = 320;
	self.win_height = 240;
	self.win_x = -1;
	self.win_y = -1;
}

}  // namespace minit
