#include "minit/game.h"
#include "objects/NPCBanditTalk.h"

namespace minit {

void gml_Object_NPCBanditTalk_Create_0(objects::NPCBanditTalk& self) {
	event_inherited();
	self.my_text = scrLine(376);
	self.my_htxt = scrLine(377);
	self.my_wtxt = scrLine(378);
	self.my_idle = sprBanditNPC;
	self.my_talk = sprBanditNPCTalk;
	self.delay = 1.8;
	self.snd_name = "sndGoodBandit";
}

void gml_Object_NPCBanditTalk_PreCreate_0(objects::NPCBanditTalk& self) {
	event_inherited();
}

void gml_Object_NPCBanditTalk_Step_0(objects::NPCBanditTalk& self) {
	if (self.talk == 1) {
		if (UberCont.quest_hotelnpc[GUEST_BANDIT] == 0) {
			var tot = UberCont.quest_hotelnpc[GUEST_SCUBA] + UberCont.quest_hotelnpc[GUEST_TREEHIDER] + UberCont.quest_hotelnpc[GUEST_PIG] + UberCont.quest_hotelnpc[GUEST_MOOSE] + UberCont.quest_hotelnpc[GUEST_BANDIT] + UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER];
			if (tot == 6) {
				snd_play(sndAmbushComplete3);
			} else {
				snd_play(sndAmbushComplete2);
			}
		}
		UberCont.quest_hotelnpc[GUEST_BANDIT] = 1;
	}
	event_inherited();
}

}  // namespace minit
