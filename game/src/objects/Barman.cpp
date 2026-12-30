#include "minit/game.h"
#include "objects/Barman.h"

namespace minit {

void gml_Object_Barman_Create_0(objects::Barman& self) {
	event_inherited();
	self.range = 64;
	if (GameCont.quest_crabkills == 5 || UberCont.item_got[ITEM_COFFEE] == 1) {
		if (UberCont.item_got[ITEM_COFFEE] == 1) {
			self.my_text = scrLine(225);
		} else {
			snd_play(sndBartender_give_coffee);
			self.my_text = scrLine(226);
		}
	} else {
		self.range += 10;
		if (GameCont.quest_crabkills == 4) {
			self.my_text = scrLine(227);
		} else {
			self.my_text = scrLineString(228, string(5 - GameCont.quest_crabkills));
		}
	}
	self.my_idle = sprCrocIdleBar;
	self.my_talk = sprCrocTalk;
	self.delay = 2;
	self.snd_name = "sndBartender";
	if (GameCont.quest_crabkills == 5) {
		instance_create(self.x, self.y + 24, ItemCoffee);
	}
}

void gml_Object_Barman_PreCreate_0(objects::Barman& self) {
	event_inherited();
}

}  // namespace minit
