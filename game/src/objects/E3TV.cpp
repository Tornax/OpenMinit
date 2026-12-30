#include "minit/game.h"
#include "objects/E3TV.h"

namespace minit {

void gml_Object_E3TV_Create_0(objects::E3TV& self) {
	// Declared in the original but never used, name lost
	var unused;
	event_inherited();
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
		self.my_text = "THERE ARE STILL#" + string(coin) + " COINS" + string(hrt) + " TO FIND!";
	} else if (coin == 1) {
		self.my_text = "THERE'S STILL#" + string(coin) + " COIN" + string(hrt) + " TO FIND!";
	} else if (coin == 0) {
		if (hpup == 0) {
			self.my_text = "YOU FOUND ALL THE COINS!#JUST 1 HEART LEFT!";
		} else {
			self.my_text = "YOU FOUND EVERYTHING#IN THE DEMO!";
		}
	}
	self.my_wtxt = "*BZZP*";
	self.my_htxt = "*BZZT*";
	self.my_idle = sprTV;
	self.my_talk = sprTVTalk;
	self.snd_name = "sndTV";
}

void gml_Object_E3TV_PreCreate_0(objects::E3TV& self) {
	event_inherited();
}

void gml_Object_E3TV_Step_0(objects::E3TV& self) {
	if (self.my_text == self.my_htxt) {
		instance_destroy();
	}
	if (self.visible == true) {
		self.x = self.xstart;
		self.y = self.ystart;
		event_inherited();
	} else {
		self.x = 500;
		self.y = 500;
	}
}

}  // namespace minit
