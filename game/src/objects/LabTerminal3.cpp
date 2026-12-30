#include "minit/game.h"
#include "objects/LabTerminal3.h"

namespace minit {

void gml_Object_LabTerminal3_Create_0(objects::LabTerminal3& self) {
	event_inherited();
	if (UberCont.quest_island3 == 1) {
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

void gml_Object_LabTerminal3_PreCreate_0(objects::LabTerminal3& self) {
	event_inherited();
}

}  // namespace minit
