#include "minit/game.h"
#include "objects/ThirstySignMaker.h"

namespace minit {

void gml_Object_ThirstySignMaker_Create_0(objects::ThirstySignMaker& self) {
	event_inherited();
	self.my_text = scrLine(243);
	self.my_wtxt = scrLine(244);
	self.my_htxt = scrLine(245);
	self.my_idle = sprThirsty;
	self.my_talk = sprThirstyTalk;
	self.delay = 2.6;
	if (UberCont.quest_thirsty != 1 || UberCont.item_got[ITEM_GARDENING_GLOVES] == 1) {
		if (UberCont.item_got[ITEM_GARDENING_GLOVES] == 1) {
			self.my_text = scrLine(246);
			self.my_wtxt = scrLine(247);
			self.my_htxt = scrLine(248);
			self.my_idle = sprThirstyNote;
			self.my_talk = sprThirstyNote;
		} else {
			instance_destroy();
		}
	} else {
		for (Scope self : with(instance_nearest(self.x, self.y, TreeBottom))) {
			self.y = -100;
		}
	}
	self.snd_name = "sndThirstyWet";
}

void gml_Object_ThirstySignMaker_PreCreate_0(objects::ThirstySignMaker& self) {
	event_inherited();
}

void gml_Object_ThirstySignMaker_Step_0(objects::ThirstySignMaker& self) {
	event_inherited();
	if (self.my_text == self.my_htxt && self.sprite_index == sprThirstyNote) {
		instance_destroy();
	}
}

}  // namespace minit
