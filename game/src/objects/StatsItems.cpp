#include "minit/game.h"
#include "objects/StatsItems.h"

namespace minit {

void gml_Object_StatsItems_Create_0(objects::StatsItems& self) {
	// Declared in the original but never used, name lost
	var unused;
	event_inherited();
	var dir = 0;
	var item = 0;
	var coin = 0;
	var hpup = 0;
	for (int count = repeats(30); count > 0; count--) {
		if (dir != 0) {
			item += UberCont.item_got[dir];
		}
		hpup += UberCont.hpup_got[dir];
		coin += UberCont.coin_got[dir];
		dir += 1;
	}
	var itemperc = scrGetPerc();
	item = UberCont.items;
	hpup = UberCont.hpups;
	coin = UberCont.coins;
	self.my_text = scrLineString(183, string(itemperc) + "%") + "#" + scrLine(157) + ": " + string(item) + "/" + string(UberCont.total_item) + "#" + scrLine(158) + ": " + string(coin) + "/" + string(UberCont.total_coin) + "#" + scrLine(159) + ": " + string(hpup) + "/" + string(UberCont.total_hpup);
	self.my_idle = sprStat2;
	self.my_talk = sprStat2Talk;
	self.range -= 8;
	self.my_htxt = self.my_text;
	self.my_wtxt = self.my_text;
	self.snd_name = "sndSign";
}

void gml_Object_StatsItems_PreCreate_0(objects::StatsItems& self) {
	event_inherited();
}

void gml_Object_StatsItems_Step_0(objects::StatsItems& self) {
	if (UberCont.coins > 0) {
		UberCont.showcoin = 480;
	}
	if (UberCont.shrds > 0) {
		UberCont.showshrd = 480;
	}
	if (UberCont.tents > 0) {
		UberCont.showtent = 480;
	}
	event_inherited();
}

}  // namespace minit
