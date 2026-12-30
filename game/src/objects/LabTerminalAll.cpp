#include "minit/game.h"
#include "objects/LabTerminalAll.h"

namespace minit {

void gml_Object_LabTerminalAll_Create_0(objects::LabTerminalAll& self) {
	event_inherited();
	var num = UberCont.quest_island1 + UberCont.quest_island2 + UberCont.quest_island3;
	if (num == 0) {
		self.my_text = scrLine(320);
	}
	if (num == 1) {
		self.my_text = scrLine(321);
	}
	if (num == 2) {
		self.my_text = scrLine(322);
	}
	if (num == 3) {
		self.my_text = scrLine(323);
	}
	if (UberCont.quest_island1 == 1) {
		self.my_text += "#" + scrLine(324);
	} else {
		self.my_text += "#" + scrLine(325);
	}
	if (UberCont.quest_island2 == 1) {
		self.my_text += "#" + scrLine(326);
	} else {
		self.my_text += "#" + scrLine(327);
	}
	if (UberCont.quest_island3 == 1) {
		self.my_text += "#" + scrLine(328);
	} else {
		self.my_text += "#" + scrLine(329);
	}
	self.my_wtxt = self.my_text;
	self.my_htxt = self.my_text;
	self.my_idle = sprTerminal;
	self.my_talk = sprTerminalTalk;
	self.snd_name = "sndTV";
}

void gml_Object_LabTerminalAll_PreCreate_0(objects::LabTerminalAll& self) {
	event_inherited();
}

}  // namespace minit
