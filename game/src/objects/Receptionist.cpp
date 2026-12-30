#include "minit/game.h"
#include "objects/Receptionist.h"

namespace minit {

void gml_Object_Receptionist_Create_0(objects::Receptionist& self) {
	event_inherited();
	self.my_text = scrLine(478);
	self.my_wtxt = scrLine(479);
	self.my_htxt = scrLine(480);
	self.my_idle = sprCrocIdleReception;
	self.my_talk = sprCrocTalkReception;
	self.delay = 3.5;
	self.snd_name = "sndBartender";
}

void gml_Object_Receptionist_PreCreate_0(objects::Receptionist& self) {
	event_inherited();
}

}  // namespace minit
