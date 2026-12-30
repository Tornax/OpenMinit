#include "minit/game.h"

namespace minit {

void scrLoad() {
	self.set_fullscreen = scrLoadLine("set_fullscreen");
	self.set_dark = scrLoadLine("set_dark");
	self.set_light = scrLoadLine("set_light");
	self.set_musvol = scrLoadLine("set_musvol");
	self.set_sfxvol = scrLoadLine("set_sfxvol");
	self.set_freeze = scrLoadLine("set_freeze");
	self.set_shake = scrLoadLine("set_shake");
	self.set_lang = scrLoadLine("set_lang");
	if (!UberCont.demo) {
		self.loc_lang = scrLoadLine("loc_lang");
	}
	self.set_veg = scrLoadLine("set_veg");
	self.set_speedrun = scrLoadLine("set_speedrun");
	self.win_width = scrLoadLine("win_width");
	self.win_height = scrLoadLine("win_height");
	self.win_x = scrLoadLine("win_x");
	self.win_y = scrLoadLine("win_y");
	self.key[BIND_UP] = scrLoadLine("key[0]");
	self.key[BIND_DOWN] = scrLoadLine("key[1]");
	self.key[BIND_RIGHT] = scrLoadLine("key[2]");
	self.key[BIND_LEFT] = scrLoadLine("key[3]");
	self.key[BIND_USE] = scrLoadLine("key[4]");
	self.key[BIND_RETRY] = scrLoadLine("key[5]");
	self.key[BIND_PAUSE] = scrLoadLine("key[6]");
	self.button[BIND_UP] = scrLoadLine("button[0]");
	self.button[BIND_DOWN] = scrLoadLine("button[1]");
	self.button[BIND_RIGHT] = scrLoadLine("button[2]");
	self.button[BIND_LEFT] = scrLoadLine("button[3]");
	self.button[BIND_USE] = scrLoadLine("button[4]");
	self.button[BIND_RETRY] = scrLoadLine("button[5]");
	self.button[BIND_PAUSE] = scrLoadLine("button[6]");
	self.specialDefault[BIND_UP] = scrLoadLine("specialDefault[0]");
	self.specialDefault[BIND_DOWN] = scrLoadLine("specialDefault[1]");
	self.specialDefault[BIND_RIGHT] = scrLoadLine("specialDefault[2]");
	self.specialDefault[BIND_LEFT] = scrLoadLine("specialDefault[3]");
	self.specialDefault[BIND_USE] = scrLoadLine("specialDefault[4]");
	self.specialDefault[BIND_RETRY] = scrLoadLine("specialDefault[5]");
	self.specialDefault[BIND_PAUSE] = scrLoadLine("specialDefault[6]");
	self.currentSlot = scrLoadLine("currentSlot");
	self.vict_runs_normal = scrLoadLine("vict_runs_normal");
	self.vict_runs_second = scrLoadLine("vict_runs_second");
	self.vict_runs_mary = scrLoadLine("vict_runs_mary");
	self.vict_unlock_second = scrLoadLine("vict_unlock_second");
	self.vict_unlock_mary = scrLoadLine("vict_unlock_mary");
	self.gamedataslotsstring = scrLoadLine("gamedataslots");
	if (!is_undefined(ds_map_find_value(self.loadmap, "gamedataslots"))) {
		ds_map_destroy(self.gamedataslots);
		self.gamedataslots = json_decode(self.gamedataslotsstring);
		if (!scrGetValueFromSlot(self.currentSlot, "slotIsEmpty")) {
			scrLoadGameData();
		}
	}
	ds_map_destroy(self.loadmap);
	scrSetSettings();
}

}  // namespace minit
