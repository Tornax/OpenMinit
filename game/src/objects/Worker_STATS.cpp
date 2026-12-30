#include "minit/game.h"
#include "objects/Worker_STATS.h"

namespace minit {

void gml_Object_Worker_STATS_Create_0(objects::Worker_STATS& self) {
	// Declared in the original but never used, name lost
	var unused;
	event_inherited();
	self.pitch = 1.3;
	self.snd_name = "sndWorker";
	var dir = 0;
	var item = 0;
	var coin = 0;
	var hpup = 0;
	for (int count = repeats(16); count > 0; count--) {
		item += UberCont.item_got[dir];
		hpup += UberCont.hpup_got[dir];
		coin += UberCont.coin_got[dir];
		dir += 1;
	}
	var hrt = "";
	if (hpup == 0) {
		hrt = "#AND 1 HEART";
	}
	coin = UberCont.total_coin - coin;
	if (coin > 1) {
		self.my_text = "THERE ARE STILL " + string(coin) + " COINS" + string(hrt) + " LEFT!";
	} else if (coin == 1) {
		self.my_text = "THERE'S STILL " + string(coin) + " COIN" + string(hrt) + " LEFT!";
	} else if (coin == 0) {
		if (hpup == 0) {
			self.my_text = "YOU FOUND ALL THE COINS!#JUST 1 HEART LEFT!";
		} else {
			self.my_text = "YOU FOUND EVERYTHING!#WE'LL DO OUR BEST#TO FINISH THE REST!";
		}
	}
	self.my_wtxt = "...";
	self.my_htxt = "YOU'RE NOT HELPING!";
	self.my_idle = sprWorkerSheet;
	self.my_talk = sprWorkerSheetTalk;
}

void gml_Object_Worker_STATS_PreCreate_0(objects::Worker_STATS& self) {
	event_inherited();
}

}  // namespace minit
