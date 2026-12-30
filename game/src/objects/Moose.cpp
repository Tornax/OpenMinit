#include "minit/game.h"
#include "objects/Box.h"
#include "objects/Moose.h"

namespace minit {

void gml_Object_Moose_Create_0(objects::Moose& self) {
	event_inherited();
	self.my_text = scrLine(384);
	self.my_wtxt = scrLine(385);
	self.my_htxt = scrLine(386);
	self.my_idle = sprMoose;
	self.my_talk = sprMooseTalk;
	self.delay = 1.8;
	self.snd_name = "sndMoose";
	if (UberCont.quest_hotelnpc[GUEST_MOOSE] == 1) {
		instance_destroy();
	}
}

void gml_Object_Moose_PreCreate_0(objects::Moose& self) {
	event_inherited();
}

void gml_Object_Moose_Step_2(objects::Moose& self) {
	for (auto& self : with<objects::Box>()) {
		other.x = self.x;
		other.y = self.y - 10;
	}
	event_inherited();
	self.depth = -240;
	if ((Box.x != Box.xstart || Box.y != Box.ystart) && point_distance(Box.x, Box.y, Box.xstart, Box.ystart) > 16) {
		var dis = point_distance(Box.x, Box.y, CreditCardPlace.x, CreditCardPlace.y);
		var tst;
		if (dis < 1) {
			if (UberCont.quest_hotelnpc[GUEST_MOOSE] == 0) {
				var tot = UberCont.quest_hotelnpc[GUEST_SCUBA] + UberCont.quest_hotelnpc[GUEST_TREEHIDER] + UberCont.quest_hotelnpc[GUEST_PIG] + UberCont.quest_hotelnpc[GUEST_MOOSE] + UberCont.quest_hotelnpc[GUEST_BANDIT] + UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER];
				if (tot == 6) {
					snd_play(sndAmbushComplete3);
				} else {
					snd_play(sndAmbushComplete2);
				}
			}
			if (UberCont.quest_hotelnpc[GUEST_MOOSE] == 0) {
				snd_play(sndFoundWallet);
			}
			UberCont.quest_hotelnpc[GUEST_MOOSE] = 1;
			tst = scrLine(387);
		} else if (dis < 24) {
			tst = scrLine(388);
		} else if (dis < 60) {
			tst = scrLine(389);
		} else if (dis < 120) {
			tst = scrLine(390);
		} else if (dis < 160) {
			tst = scrLine(391);
		} else {
			tst = scrLine(392);
		}
		if (self.my_text != tst) {
			self.txt = 0;
			self.drawtext = "";
			self.my_text = tst;
			self.talk = 0;
		}
	}
}

}  // namespace minit
