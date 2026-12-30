#include "minit/game.h"
#include "objects/LabTerminal1.h"

namespace minit {

void gml_Object_LabTerminal1_Create_0(objects::LabTerminal1& self) {
	event_inherited();
	if (UberCont.quest_island1 == 1) {
		self.my_text = scrLine(331);
	} else {
		self.my_text = scrLine(332);
	}
	self.my_wtxt = self.my_text;
	self.my_htxt = self.my_text;
	self.my_idle = sprTerminal;
	self.my_talk = sprTerminalTalk;
	self.delay = 2;
	self.snd_name = "sndTV";
}

void gml_Object_LabTerminal1_PreCreate_0(objects::LabTerminal1& self) {
	event_inherited();
}

}  // namespace minit
