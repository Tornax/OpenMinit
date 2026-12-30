#include "minit/game.h"
#include "objects/Elwood.h"

namespace minit {

void gml_Object_Elwood_Create_0(objects::Elwood& self) {
	event_inherited();
	self.my_text = scrLine(362);
	self.my_wtxt = scrLine(363);
	if (UberCont.set_veg == 1) {
		self.my_htxt = scrLine(364);
	} else {
		self.my_htxt = scrLine(365);
	}
	self.my_idle = sprElwood;
	self.my_talk = sprElwoodTalk;
	self.delay = 3.5;
	self.snd_name = "sndChef";
	var tot = UberCont.quest_hotelnpc[GUEST_SCUBA] + UberCont.quest_hotelnpc[GUEST_TREEHIDER] + UberCont.quest_hotelnpc[GUEST_PIG] + UberCont.quest_hotelnpc[GUEST_MOOSE] + UberCont.quest_hotelnpc[GUEST_BANDIT] + UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER];
	if (tot < 1) {
		instance_destroy();
	}
}

void gml_Object_Elwood_PreCreate_0(objects::Elwood& self) {
	event_inherited();
}

}  // namespace minit
