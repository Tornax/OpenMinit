#include "minit/game.h"
#include "objects/BridgeScreamer.h"

namespace minit {

void gml_Object_BridgeScreamer_Create_0(objects::BridgeScreamer& self) {
	event_inherited();
	self.my_text = scrLine(406);
	if (instance_exists(Player)) {
		if (Player.x > 32) {
			self.my_text = scrLine(407);
		}
	}
	self.my_wtxt = scrLine(408);
	self.my_htxt = scrLine(409);
	self.my_idle = sprLawyer;
	self.my_talk = sprLawyerTalk;
	self.delay = 3;
	if (UberCont.quest_factorybridge == 1) {
		self.my_text = scrLine(410);
	}
	self.snd_name = "sndScreamer";
	if (UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER] == 1) {
		instance_destroy();
	}
	self.range = 120;
}

void gml_Object_BridgeScreamer_PreCreate_0(objects::BridgeScreamer& self) {
	event_inherited();
}

void gml_Object_BridgeScreamer_Step_2(objects::BridgeScreamer& self) {
	if (self.talk == 1) {
		if (UberCont.quest_factorybridge == 1) {
			if (UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER] == 0) {
				var tot = UberCont.quest_hotelnpc[GUEST_SCUBA] + UberCont.quest_hotelnpc[GUEST_TREEHIDER] + UberCont.quest_hotelnpc[GUEST_PIG] + UberCont.quest_hotelnpc[GUEST_MOOSE] + UberCont.quest_hotelnpc[GUEST_BANDIT] + UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER];
				if (tot == 6) {
					snd_play(sndAmbushComplete3);
				} else {
					snd_play(sndAmbushComplete2);
				}
			}
			UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER] = 1;
		}
	}
}

}  // namespace minit
