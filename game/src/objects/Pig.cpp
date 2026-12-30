#include "minit/game.h"
#include "objects/Pig.h"

namespace minit {

void gml_Object_Pig_Create_0(objects::Pig& self) {
	event_inherited();
	self.my_text = scrLine(398);
	self.my_wtxt = scrLine(399);
	self.my_htxt = scrLine(400);
	self.my_idle = sprPig;
	self.my_talk = sprPigTalk;
	self.delay = 1.8;
	self.snd_name = "sndPig";
}

void gml_Object_Pig_PreCreate_0(objects::Pig& self) {
	event_inherited();
}

void gml_Object_Pig_Step_0(objects::Pig& self) {
	event_inherited();
	if (self.talk == 1) {
		if (UberCont.quest_hotelnpc[GUEST_PIG] == 0) {
			var tot = UberCont.quest_hotelnpc[GUEST_SCUBA] + UberCont.quest_hotelnpc[GUEST_TREEHIDER] + UberCont.quest_hotelnpc[GUEST_PIG] + UberCont.quest_hotelnpc[GUEST_MOOSE] + UberCont.quest_hotelnpc[GUEST_BANDIT] + UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER];
			if (tot == 6) {
				snd_play(sndAmbushComplete3);
			} else {
				snd_play(sndAmbushComplete2);
			}
		}
		UberCont.quest_hotelnpc[GUEST_PIG] = 1;
	}
}

}  // namespace minit
