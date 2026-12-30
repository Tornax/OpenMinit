#include "minit/game.h"

namespace minit {

void scrInit() {
	scrLocInit();
	scrAchievements();
	self.startx = 10;
	self.starty = 10;
	self.speedrunmode = UberCont.set_speedrun;
	self.runs = 0;
	self.time = 0;
	self.perc = 0;
	self.areas = 0;
	self.plus = 0;
	self.mary = 0;
	self.mus[MUSIC_FOREST] = 1;
	self.mus[MUSIC_DESERT] = 1;
	self.mus[MUSIC_NORTH] = 1;
	self.mus[MUSIC_ISLAND] = 1;
	self.mus[MUSIC_FINAL] = 1;
	self.mus[MUSIC_BOSS] = 1;
	self.quest_boss = 0;
	self.quest_hauntedfloor = 6;
	self.quest_bosspart[0] = 0;
	self.quest_bosspart[1] = 0;
	self.quest_bosspart[2] = 0;
	self.quest_bosspart[3] = 0;
	self.quest_bosspart[4] = 0;
	self.quest_bosspart[5] = 0;
	self.quest_bosspart[6] = 0;
	self.quest_bosspart[7] = 0;
	self.quest_bossstage = 1;
	self.quest_electricity = 0;
	self.quest_plantlevel = 0;
	self.quest_lighthousedoor = 0;
	self.quest_thirsty = 0;
	self.quest_ambush = 0;
	self.quest_secretwall = 0;
	self.quest_jukebox = 0;
	self.quest_photoguard = 0;
	self.quest_island1 = 0;
	self.quest_island2 = 0;
	self.quest_island3 = 0;
	self.quest_laser = 0;
	self.quest_smith = 0;
	self.quest_win = 0;
	self.quest_bombs = 0;
	self.quest_e3 = 0;
	self.quest_factorybridge = 0;
	self.quest_convright = 0;
	self.quest_convleft = 0;
	self.quest_golem[0] = 0;
	self.quest_golem[1] = 0;
	self.quest_golem[2] = 0;
	self.quest_golempos = -1;
	self.quest_templed1 = 0;
	self.quest_templed2 = 0;
	self.quest_templed3 = 0;
	self.quest_templed4 = 0;
	self.quest_hotelnpc[GUEST_SCUBA] = 0;
	self.quest_hotelnpc[GUEST_TREEHIDER] = 0;
	self.quest_hotelnpc[GUEST_PIG] = 0;
	self.quest_hotelnpc[GUEST_MOOSE] = 0;
	self.quest_hotelnpc[GUEST_BANDIT] = 0;
	self.quest_hotelnpc[GUEST_BRIDGESCREAMER] = 0;
	self.televator[0] = 1;
	self.televator[1] = 0;
	self.televator[2] = 0;
	self.televator[3] = 0;
	self.snakekills = 0;
	var sawx = 0;
	var sawy = 0;
	var lev = 0;
	self.sawxMax = 20;
	self.sawyMax = 20;
	self.levMax = 3;
	self.sawxMult = self.sawyMax;
	self.levMult = self.sawxMax * self.sawyMax;
	for (int count = repeats(3); count > 0; count--) {
		for (int count = repeats(20); count > 0; count--) {
			for (int count = repeats(20); count > 0; count--) {
				self.area_visited[lev * self.levMult + sawx * self.sawxMult + sawy] = 0;
				sawx += 1;
			}
			sawx = 0;
			sawy += 1;
		}
		sawx = 0;
		sawy = 0;
		lev += 1;
	}
}

}  // namespace minit
