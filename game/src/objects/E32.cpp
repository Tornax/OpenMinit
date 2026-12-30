#include "minit/game.h"
#include "objects/E32.h"

namespace minit {

void gml_Object_E32_Create_0(objects::E32& self) {
	event_inherited();
	self.my_wtxt = "HA HA!";
	self.my_htxt = "HEHE!";
	self.my_idle = sprPig;
	self.my_talk = sprPigTalk;
	self.snd_name = "sndPig";
	if (UberCont.quest_e3 == 0) {
		instance_destroy();
	}
	var hrt = "";
	var coin = UberCont.total_coin - UberCont.coins;
	var hpup = UberCont.total_hpup - UberCont.hpups;
	if (coin <= 0) {
		if (hpup == 2) {
			self.my_text = scrLine(681);
		}
		if (hpup == 1) {
			self.my_text = scrLine(682);
		} else {
			self.my_text = scrLine(683);
			if (UberCont.item_got[ITEM_TROPHY] == 0) {
				instance_create(self.x, self.y + 16, ItemTrophy);
			}
		}
	} else if (coin == 1) {
		if (hpup == 1) {
			self.my_text = scrLine(677);
		} else {
			self.my_text = scrLine(679);
		}
	} else if (coin > 1) {
		if (hpup == 1) {
			self.my_text = scrLine(678);
		} else {
			self.my_text = scrLine(680);
		}
	}
	self.my_text = string_replace(self.my_text, "@", string(coin));
	self.my_text = string_replace(self.my_text, "※", string(hpup));
}

void gml_Object_E32_PreCreate_0(objects::E32& self) {
	event_inherited();
}

}  // namespace minit
