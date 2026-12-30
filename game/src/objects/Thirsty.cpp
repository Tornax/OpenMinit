#include "minit/game.h"
#include "objects/Thirsty.h"

namespace minit {

void gml_Object_Thirsty_Create_0(objects::Thirsty& self) {
	event_inherited();
	self.my_text = scrLine(236);
	self.my_wtxt = scrLine(237);
	self.my_htxt = scrLine(238);
	self.my_idle = sprThirsty;
	self.my_talk = sprThirstyTalk;
	self.delay = 2.6;
	self.snd_name = "sndThirstyDry";
	if (UberCont.quest_thirsty != 0) {
		self.my_text = scrLine(239);
		self.my_wtxt = scrLine(240);
		self.my_htxt = scrLine(241);
		self.my_idle = sprThirstyNote;
		self.my_talk = sprThirstyNote;
		self.snd_name = "sndThirstyWet";
	}
}

void gml_Object_Thirsty_PreCreate_0(objects::Thirsty& self) {
	event_inherited();
}

void gml_Object_Thirsty_Step_0(objects::Thirsty& self) {
	event_inherited();
	if (self.my_text == self.my_wtxt && UberCont.quest_thirsty == 0) {
		self.snd_name = "sndThirstyWet";
		snd_play(sndThirstyDrink);
		UberCont.quest_thirsty = 1;
	}
	if (self.my_text == self.my_htxt && self.sprite_index == sprThirstyNote) {
		instance_destroy();
	}
}

}  // namespace minit
