#include "minit/game.h"

namespace minit {

any scrSave(any argument0) {
	if (self.savingInProgress == 1) {
		return 0.0;
	}
	self.savingInProgress = 1;
	if (os_type == os_xboxone) {
		var user_id = xboxone_user_for_pad(self.activeGamepad);
		if (user_id == pointer_null) {
			self.savingInProgress = 0;
			return pointer_null;
		}
		xboxone_set_savedata_user(user_id);
	}
	self.savemap = ds_map_create();
	ds_map_destroy(ds_map_find_value(self.gamedataslots, "slot" + string(self.currentSlot)));
	ds_map_delete(self.gamedataslots, "slot" + string(self.currentSlot));
	self.gamedatamap = ds_map_create();
	ds_map_add_map(self.gamedataslots, "slot" + string(self.currentSlot), self.gamedatamap);
	var list_item = ds_list_create();
	var list_hpup = ds_list_create();
	var list_coin = ds_list_create();
	var list_runs = ds_list_create();
	var list_thor = ds_list_create();
	var list_area = ds_list_create();
	var list_swrd = ds_list_create();
	var list_tent = ds_list_create();
	var list_tut = ds_list_create();
	var list_ach = ds_list_create();
	self.perc = scrGetPerc();
	scrSaveGameDataLine("perc", self.perc);
	scrSaveGameDataLine("plus", self.plus);
	scrSaveGameDataLine("speedrunmode", self.speedrunmode);
	scrSaveGameDataLine("mary", self.mary);
	scrSaveGameDataLine("achs", self.achs);
	scrSaveGameDataLine("snakekills", self.snakekills);
	scrSaveGameDataLine("quest_boss", self.quest_boss);
	scrSaveGameDataLine("quest_win", self.quest_win);
	scrSaveGameDataLine("quest_hauntedfloor", self.quest_hauntedfloor);
	scrSaveGameDataLine("quest_electricity", self.quest_electricity);
	scrSaveGameDataLine("quest_plantlevel", self.quest_plantlevel);
	scrSaveGameDataLine("quest_bossstage", self.quest_bossstage);
	scrSaveGameDataLine("quest_bosspart[0]", self.quest_bosspart[0]);
	scrSaveGameDataLine("quest_bosspart[1]", self.quest_bosspart[1]);
	scrSaveGameDataLine("quest_bosspart[2]", self.quest_bosspart[2]);
	scrSaveGameDataLine("quest_bosspart[3]", self.quest_bosspart[3]);
	scrSaveGameDataLine("quest_bosspart[4]", self.quest_bosspart[4]);
	scrSaveGameDataLine("quest_bosspart[5]", self.quest_bosspart[5]);
	scrSaveGameDataLine("quest_bosspart[6]", self.quest_bosspart[6]);
	scrSaveGameDataLine("quest_bosspart[7]", self.quest_bosspart[7]);
	scrSaveGameDataLine("quest_ambush", self.quest_ambush);
	scrSaveGameDataLine("quest_lighthousedoor", self.quest_lighthousedoor);
	scrSaveGameDataLine("quest_thirsty", self.quest_thirsty);
	scrSaveGameDataLine("quest_jukebox", self.quest_jukebox);
	scrSaveGameDataLine("quest_island1", self.quest_island1);
	scrSaveGameDataLine("quest_island2", self.quest_island2);
	scrSaveGameDataLine("quest_island3", self.quest_island3);
	scrSaveGameDataLine("quest_photoguard", self.quest_photoguard);
	scrSaveGameDataLine("quest_laser", self.quest_laser);
	scrSaveGameDataLine("quest_smith", self.quest_smith);
	scrSaveGameDataLine("quest_bombs", self.quest_bombs);
	scrSaveGameDataLine("quest_templed1", self.quest_templed1);
	scrSaveGameDataLine("quest_templed2", self.quest_templed2);
	scrSaveGameDataLine("quest_templed3", self.quest_templed3);
	scrSaveGameDataLine("quest_templed4", self.quest_templed4);
	scrSaveGameDataLine("quest_secretwall", self.quest_secretwall);
	scrSaveGameDataLine("quest_factorybridge", self.quest_factorybridge);
	scrSaveGameDataLine("quest_convright", self.quest_convright);
	scrSaveGameDataLine("quest_convleft", self.quest_convleft);
	scrSaveGameDataLine("quest_hotelnpc[0]", self.quest_hotelnpc[GUEST_SCUBA]);
	scrSaveGameDataLine("quest_hotelnpc[1]", self.quest_hotelnpc[GUEST_TREEHIDER]);
	scrSaveGameDataLine("quest_hotelnpc[2]", self.quest_hotelnpc[GUEST_PIG]);
	scrSaveGameDataLine("quest_hotelnpc[3]", self.quest_hotelnpc[GUEST_MOOSE]);
	scrSaveGameDataLine("quest_hotelnpc[4]", self.quest_hotelnpc[GUEST_BANDIT]);
	scrSaveGameDataLine("quest_hotelnpc[5]", self.quest_hotelnpc[GUEST_BRIDGESCREAMER]);
	scrSaveGameDataLine("quest_golem[0]", self.quest_golem[0]);
	scrSaveGameDataLine("quest_golem[1]", self.quest_golem[1]);
	scrSaveGameDataLine("quest_golem[2]", self.quest_golem[2]);
	scrSaveGameDataLine("quest_golempos", self.quest_golempos);
	scrSaveGameDataLine("startx", self.startx);
	scrSaveGameDataLine("starty", self.starty);
	scrSaveGameDataLine("runs", self.runs);
	scrSaveGameDataLine("time", self.time);
	scrSaveGameDataLine("areas", self.areas);
	scrSaveGameDataLine("coins", self.coins);
	scrSaveGameDataLine("hpups", self.hpups);
	scrSaveGameDataLine("items", self.items);
	scrSaveGameDataLine("shrds", self.shrds);
	scrSaveGameDataLine("tents", self.tents);
	scrSaveGameDataLine("mus[1]", self.mus[MUSIC_FOREST]);
	scrSaveGameDataLine("mus[2]", self.mus[MUSIC_DESERT]);
	scrSaveGameDataLine("mus[3]", self.mus[MUSIC_NORTH]);
	scrSaveGameDataLine("mus[4]", self.mus[MUSIC_ISLAND]);
	scrSaveGameDataLine("mus[5]", self.mus[MUSIC_FINAL]);
	scrSaveGameDataLine("mus[6]", self.mus[MUSIC_BOSS]);
	scrSaveGameDataLine("televator[0]", self.televator[0]);
	scrSaveGameDataLine("televator[1]", self.televator[1]);
	scrSaveGameDataLine("televator[2]", self.televator[2]);
	scrSaveGameDataLine("televator[3]", self.televator[3]);
	scrSaveGameDataLine("slotIsEmpty", self.slotIsEmpty);
	for (var i = 0; i < 30; i += 1) {
		ds_list_add(list_tut, real(self.tutorial[i]));
		ds_list_add(list_item, real(self.item_got[i]));
		ds_list_add(list_hpup, real(self.hpup_got[i]));
		ds_list_add(list_coin, real(self.coin_got[i]));
		ds_list_add(list_thor, real(self.thor_got[i]));
		ds_list_add(list_tent, real(self.tent_got[i]));
		ds_list_add(list_ach, real(self.ach_have[i]));
	}
	var sawx = 0;
	var sawy = 0;
	var lev = 0;
	for (int count = repeats(3); count > 0; count--) {
		for (int count = repeats(20); count > 0; count--) {
			for (int count = repeats(20); count > 0; count--) {
				ds_list_add(list_area, real(self.area_visited[lev * self.levMult + sawx * self.sawxMult + sawy]));
				sawx += 1;
			}
			sawx = 0;
			sawy += 1;
		}
		sawx = 0;
		sawy = 0;
		lev += 1;
	}
	ds_map_add_list(self.gamedatamap, "item", list_item);
	ds_map_add_list(self.gamedatamap, "tutorial", list_tut);
	ds_map_add_list(self.gamedatamap, "hpup", list_hpup);
	ds_map_add_list(self.gamedatamap, "coin", list_coin);
	ds_map_add_list(self.gamedatamap, "thor", list_thor);
	ds_map_add_list(self.gamedatamap, "area", list_area);
	ds_map_add_list(self.gamedatamap, "swrd", list_swrd);
	ds_map_add_list(self.gamedatamap, "tent", list_tent);
	ds_map_add_list(self.gamedatamap, "ach", list_ach);
	var gamedataslotsstring = json_encode(self.gamedataslots);
	scrSaveLine("gamedataslots", gamedataslotsstring);
	if (window_get_fullscreen()) {
		self.set_fullscreen = 1;
	} else {
		self.set_fullscreen = 0;
	}
	self.win_width = window_get_width();
	self.win_height = window_get_height();
	self.win_x = window_get_x();
	self.win_y = window_get_y();
	scrSaveLine("win_width", self.win_width);
	scrSaveLine("win_height", self.win_height);
	scrSaveLine("win_x", self.win_x);
	scrSaveLine("win_y", self.win_y);
	scrSaveLine("set_fullscreen", self.set_fullscreen);
	scrSaveLine("set_dark", self.set_dark);
	scrSaveLine("set_light", self.set_light);
	scrSaveLine("set_musvol", self.set_musvol);
	scrSaveLine("set_sfxvol", self.set_sfxvol);
	scrSaveLine("set_freeze", self.set_freeze);
	scrSaveLine("set_shake", self.set_shake);
	scrSaveLine("set_lang", self.set_lang);
	scrSaveLine("loc_lang", self.loc_lang);
	scrSaveLine("set_veg", self.set_veg);
	scrSaveLine("set_speedrun", self.set_speedrun);
	scrSaveLine("key[0]", self.key[BIND_UP]);
	scrSaveLine("key[1]", self.key[BIND_DOWN]);
	scrSaveLine("key[2]", self.key[BIND_RIGHT]);
	scrSaveLine("key[3]", self.key[BIND_LEFT]);
	scrSaveLine("key[4]", self.key[BIND_USE]);
	scrSaveLine("key[5]", self.key[BIND_RETRY]);
	scrSaveLine("key[6]", self.key[BIND_PAUSE]);
	scrSaveLine("button[0]", self.button[BIND_UP]);
	scrSaveLine("button[1]", self.button[BIND_DOWN]);
	scrSaveLine("button[2]", self.button[BIND_RIGHT]);
	scrSaveLine("button[3]", self.button[BIND_LEFT]);
	scrSaveLine("button[4]", self.button[BIND_USE]);
	scrSaveLine("button[5]", self.button[BIND_RETRY]);
	scrSaveLine("button[6]", self.button[BIND_PAUSE]);
	scrSaveLine("specialDefault[0]", self.specialDefault[BIND_UP]);
	scrSaveLine("specialDefault[1]", self.specialDefault[BIND_DOWN]);
	scrSaveLine("specialDefault[2]", self.specialDefault[BIND_RIGHT]);
	scrSaveLine("specialDefault[3]", self.specialDefault[BIND_LEFT]);
	scrSaveLine("specialDefault[4]", self.specialDefault[BIND_USE]);
	scrSaveLine("specialDefault[5]", self.specialDefault[BIND_RETRY]);
	scrSaveLine("specialDefault[6]", self.specialDefault[BIND_PAUSE]);
	scrSaveLine("currentSlot", self.currentSlot);
	scrSaveLine("vict_runs_normal", self.vict_runs_normal);
	scrSaveLine("vict_runs_second", self.vict_runs_second);
	scrSaveLine("vict_runs_mary", self.vict_runs_mary);
	scrSaveLine("vict_unlock_mary", self.vict_unlock_mary);
	scrSaveLine("vict_unlock_second", self.vict_unlock_second);
	var savejson = json_encode(self.savemap);
	ds_map_destroy(self.savemap);
	if (steam_initialised()) {
		self.len = string_length(savejson);
		steam_file_write(argument0, savejson, self.len);
		self.savingInProgress = 0;
	} else if (os_type == os_tvos) {
		switch_save_data_unmount();
		switch_save_data_mount(global.mainId);
		var file = file_text_open_write(argument0);
		file_text_write_string(file, savejson);
		file_text_close(file);
		switch_save_data_commit();
		self.savingInProgress = 0;
	} else {
		buffer_async_group_begin("minitSaves");
		buffer_async_group_option("savepadindex", self.activeGamepad);
		buffer_async_group_option("showdialog", 0);
		buffer_async_group_option("slottitle", "Minit");
		buffer_async_group_option("subtitle", "Save Data");
		self.savebuff = buffer_create(1, buffer_grow, 1);
		buffer_write(self.savebuff, buffer_string, savejson);
		buffer_save_async(self.savebuff, argument0, 0, buffer_get_size(self.savebuff));
		self.saveid = buffer_async_group_end();
	}
	return 0.0;
}

}  // namespace minit
