#include "minit/game.h"
#include "objects/Jake.h"

namespace minit {

void gml_Object_Jake_Create_0(objects::Jake& self) {
	event_inherited();
	var tot = UberCont.quest_hotelnpc[GUEST_SCUBA] + UberCont.quest_hotelnpc[GUEST_TREEHIDER] + UberCont.quest_hotelnpc[GUEST_PIG] + UberCont.quest_hotelnpc[GUEST_MOOSE] + UberCont.quest_hotelnpc[GUEST_BANDIT] + UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER];
	if (UberCont.startx == 9 && UberCont.starty == 6) {
		self.my_text = scrLineString(343, "");
	} else {
		self.my_text = scrLine(344) + "#";
	}
	if (tot == 5) {
		self.my_text += scrLine(361) + "#";
	}
	if (tot == 0 || (tot == 1 && !(UberCont.startx == 9 && UberCont.starty == 6))) {
		self.my_text += scrLine(345);
	} else if (tot == 6) {
		scrAchUnlock(ACH_EMPLOYEE_OF_THE_MONTH);
		self.my_text += scrLine(346);
	} else if (UberCont.quest_hotelnpc[GUEST_PIG] == 0) {
		self.my_text += scrLine(347);
	} else if (UberCont.quest_hotelnpc[GUEST_MOOSE] == 0) {
		self.my_text += scrLine(348);
	} else if (UberCont.quest_hotelnpc[GUEST_SCUBA] == 0) {
		self.my_text += scrLine(349);
	} else if (UberCont.quest_hotelnpc[GUEST_BANDIT] == 0) {
		self.my_text += scrLine(350);
	} else if (UberCont.quest_hotelnpc[GUEST_TREEHIDER] == 0) {
		self.my_text += scrLine(352);
	} else if (UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER] == 0) {
		self.my_text += scrLine(351);
	}
	self.my_wtxt = scrLine(353);
	self.my_htxt = scrLine(354);
	self.my_idle = sprJake;
	self.my_talk = sprJakeTalk;
	self.delay = 3;
	self.snd_name = "sndJake";
	if (instance_exists(Player)) {
		if (Player.y < self.y) {
			self.range = 0;
		}
	}
}

void gml_Object_Jake_PreCreate_0(objects::Jake& self) {
	event_inherited();
}

void gml_Object_Jake_Step_0(objects::Jake& self) {
	event_inherited();
	if (self.hurt == 17) {
		self.my_htxt = choose(scrLine(355), scrLine(356), scrLine(357), scrLine(358), scrLine(359), scrLine(360));
	}
}

}  // namespace minit
