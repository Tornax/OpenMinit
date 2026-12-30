#include "minit/game.h"
#include "objects/ScubaWater.h"

namespace minit {

void gml_Object_ScubaWater_Create_0(objects::ScubaWater& self) {
	event_inherited();
	self.my_text = scrLine(337);
	self.my_htxt = scrLine(338);
	self.my_idle = sprScubaWater;
	self.my_talk = sprScubaWaterTalk;
	instance_create(self.x + 8, self.y + 8, Splash);
	self.snd_name = "sndScuba";
}

void gml_Object_ScubaWater_PreCreate_0(objects::ScubaWater& self) {
	event_inherited();
}

void gml_Object_ScubaWater_Step_0(objects::ScubaWater& self) {
	if (self.talk == 1) {
		if (UberCont.quest_hotelnpc[GUEST_SCUBA] == 0) {
			var tot = UberCont.quest_hotelnpc[GUEST_SCUBA] + UberCont.quest_hotelnpc[GUEST_TREEHIDER] + UberCont.quest_hotelnpc[GUEST_PIG] + UberCont.quest_hotelnpc[GUEST_MOOSE] + UberCont.quest_hotelnpc[GUEST_BANDIT] + UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER];
			if (tot == 6) {
				snd_play(sndAmbushComplete3);
			} else {
				snd_play(sndAmbushComplete2);
			}
		}
		UberCont.quest_hotelnpc[GUEST_SCUBA] = 1;
	}
	event_inherited();
}

}  // namespace minit
