#include "minit/game.h"

namespace minit {

void scrLoadGameData() {
	self.plus = scrLoadGameDataLine("plus");
	self.mary = scrLoadGameDataLine("mary");
	self.achs = scrLoadGameDataLine("achs");
	self.speedrunmode = scrLoadGameDataLine("speedrunmode");
	self.snakekills = scrLoadGameDataLine("snakekills");
	self.quest_boss = scrLoadGameDataLine("quest_boss");
	self.quest_win = scrLoadGameDataLine("quest_win");
	self.quest_hauntedfloor = scrLoadGameDataLine("quest_hauntedfloor");
	self.quest_plantlevel = scrLoadGameDataLine("quest_plantlevel");
	self.quest_electricity = scrLoadGameDataLine("quest_electricity");
	self.quest_bossstage = scrLoadGameDataLine("quest_bossstage");
	self.quest_bosspart[0] = scrLoadGameDataLine("quest_bosspart[0]");
	self.quest_bosspart[1] = scrLoadGameDataLine("quest_bosspart[1]");
	self.quest_bosspart[2] = scrLoadGameDataLine("quest_bosspart[2]");
	self.quest_bosspart[3] = scrLoadGameDataLine("quest_bosspart[3]");
	self.quest_bosspart[4] = scrLoadGameDataLine("quest_bosspart[4]");
	self.quest_bosspart[5] = scrLoadGameDataLine("quest_bosspart[5]");
	self.quest_bosspart[6] = scrLoadGameDataLine("quest_bosspart[6]");
	self.quest_bosspart[7] = scrLoadGameDataLine("quest_bosspart[7]");
	self.quest_ambush = scrLoadGameDataLine("quest_ambush");
	self.quest_lighthousedoor = scrLoadGameDataLine("quest_lighthousedoor");
	self.quest_thirsty = scrLoadGameDataLine("quest_thirsty");
	self.quest_jukebox = scrLoadGameDataLine("quest_jukebox");
	self.quest_island1 = scrLoadGameDataLine("quest_island1");
	self.quest_island2 = scrLoadGameDataLine("quest_island2");
	self.quest_island3 = scrLoadGameDataLine("quest_island3");
	self.quest_photoguard = scrLoadGameDataLine("quest_photoguard");
	self.quest_laser = scrLoadGameDataLine("quest_laser");
	self.quest_smith = scrLoadGameDataLine("quest_smith");
	self.quest_bombs = scrLoadGameDataLine("quest_bombs");
	self.quest_templed1 = scrLoadGameDataLine("quest_templed1");
	self.quest_templed2 = scrLoadGameDataLine("quest_templed2");
	self.quest_templed3 = scrLoadGameDataLine("quest_templed3");
	self.quest_templed4 = scrLoadGameDataLine("quest_templed4");
	self.quest_secretwall = scrLoadGameDataLine("quest_secretwall");
	self.quest_factorybridge = scrLoadGameDataLine("quest_factorybridge");
	self.quest_convright = scrLoadGameDataLine("quest_convright");
	self.quest_convleft = scrLoadGameDataLine("quest_convleft");
	self.quest_hotelnpc[GUEST_SCUBA] = scrLoadGameDataLine("quest_hotelnpc[0]");
	self.quest_hotelnpc[GUEST_TREEHIDER] = scrLoadGameDataLine("quest_hotelnpc[1]");
	self.quest_hotelnpc[GUEST_PIG] = scrLoadGameDataLine("quest_hotelnpc[2]");
	self.quest_hotelnpc[GUEST_MOOSE] = scrLoadGameDataLine("quest_hotelnpc[3]");
	self.quest_hotelnpc[GUEST_BANDIT] = scrLoadGameDataLine("quest_hotelnpc[4]");
	self.quest_hotelnpc[GUEST_BRIDGESCREAMER] = scrLoadGameDataLine("quest_hotelnpc[5]");
	self.quest_golem[0] = scrLoadGameDataLine("quest_golem[0]");
	self.quest_golem[1] = scrLoadGameDataLine("quest_golem[1]");
	self.quest_golem[2] = scrLoadGameDataLine("quest_golem[2]");
	self.quest_golempos = scrLoadGameDataLine("quest_golempos");
	self.startx = scrLoadGameDataLine("startx");
	self.starty = scrLoadGameDataLine("starty");
	self.runs = scrLoadGameDataLine("runs");
	self.time = scrLoadGameDataLine("time");
	self.areas = scrLoadGameDataLine("areas");
	self.coins = scrLoadGameDataLine("coins");
	self.items = scrLoadGameDataLine("items");
	self.hpups = scrLoadGameDataLine("hpups");
	self.tents = scrLoadGameDataLine("tents");
	self.shrds = scrLoadGameDataLine("shrds");
	self.mus[MUSIC_FOREST] = scrLoadGameDataLine("mus[1]");
	self.mus[MUSIC_DESERT] = scrLoadGameDataLine("mus[2]");
	self.mus[MUSIC_NORTH] = scrLoadGameDataLine("mus[3]");
	self.mus[MUSIC_ISLAND] = scrLoadGameDataLine("mus[4]");
	self.mus[MUSIC_FINAL] = scrLoadGameDataLine("mus[5]");
	self.mus[MUSIC_BOSS] = scrLoadGameDataLine("mus[6]");
	self.televator[0] = scrLoadGameDataLine("televator[0]");
	self.televator[1] = scrLoadGameDataLine("televator[1]");
	self.televator[2] = scrLoadGameDataLine("televator[2]");
	self.televator[3] = scrLoadGameDataLine("televator[3]");
	self.slotIsEmpty = scrLoadGameDataLine("slotIsEmpty");
	self.item = ds_list_create();
	self.hpup = ds_list_create();
	self.coin = ds_list_create();
	self.area = ds_list_create();
	self.thor = ds_list_create();
	self.swrd = ds_list_create();
	self.tent = ds_list_create();
	self.tut = ds_list_create();
	self.ach = ds_list_create();
	ds_list_copy(self.item, ds_map_find_value(ds_map_find_value(self.gamedataslots, "slot" + string(self.currentSlot)), "item"));
	ds_list_copy(self.hpup, ds_map_find_value(ds_map_find_value(self.gamedataslots, "slot" + string(self.currentSlot)), "hpup"));
	ds_list_copy(self.coin, ds_map_find_value(ds_map_find_value(self.gamedataslots, "slot" + string(self.currentSlot)), "coin"));
	ds_list_copy(self.area, ds_map_find_value(ds_map_find_value(self.gamedataslots, "slot" + string(self.currentSlot)), "area"));
	ds_list_copy(self.thor, ds_map_find_value(ds_map_find_value(self.gamedataslots, "slot" + string(self.currentSlot)), "thor"));
	ds_list_copy(self.swrd, ds_map_find_value(ds_map_find_value(self.gamedataslots, "slot" + string(self.currentSlot)), "swrd"));
	ds_list_copy(self.tent, ds_map_find_value(ds_map_find_value(self.gamedataslots, "slot" + string(self.currentSlot)), "tent"));
	ds_list_copy(self.tut, ds_map_find_value(ds_map_find_value(self.gamedataslots, "slot" + string(self.currentSlot)), "tutorial"));
	ds_list_copy(self.ach, ds_map_find_value(ds_map_find_value(self.gamedataslots, "slot" + string(self.currentSlot)), "ach"));
	for (var i = 0; i < 30; i += 1) {
		self.item_got[i] = ds_list_find_value(self.item, i);
		self.hpup_got[i] = ds_list_find_value(self.hpup, i);
		self.coin_got[i] = ds_list_find_value(self.coin, i);
		self.thor_got[i] = ds_list_find_value(self.thor, i);
		self.tent_got[i] = ds_list_find_value(self.tent, i);
		self.tutorial[i] = ds_list_find_value(self.tut, i);
		self.ach_have[i] = ds_list_find_value(self.ach, i);
	}
	var sawx = 0;
	var sawy = 0;
	var lev = 0;
	for (int count = repeats(3); count > 0; count--) {
		for (int count = repeats(20); count > 0; count--) {
			for (int count = repeats(20); count > 0; count--) {
				self.area_visited[lev * self.levMult + sawx * self.sawxMult + sawy] = ds_list_find_value(self.area, lev * self.levMult + sawx * self.sawxMult + sawy);
				sawx += 1;
			}
			sawx = 0;
			sawy += 1;
		}
		sawx = 0;
		sawy = 0;
		lev += 1;
	}
	ds_list_destroy(self.item);
	ds_list_destroy(self.hpup);
	ds_list_destroy(self.coin);
	ds_list_destroy(self.area);
	ds_list_destroy(self.thor);
	ds_list_destroy(self.swrd);
	ds_list_destroy(self.tent);
	ds_list_destroy(self.tut);
	ds_list_destroy(self.ach);
}

}  // namespace minit
