#include "minit/game.h"
#include "objects/Hater.h"

namespace minit {

void gml_Object_Hater_Create_0(objects::Hater& self) {
	event_inherited();
	self.my_text = scrLine(230);
	self.my_wtxt = scrLine(231);
	self.my_htxt = scrLine(232);
	self.my_idle = sprHater;
	self.my_talk = sprHaterTalk;
	self.delay = 2.5;
	self.snd_name = "sndSadcat";
	self.range -= 15;
}

void gml_Object_Hater_PreCreate_0(objects::Hater& self) {
	event_inherited();
}

}  // namespace minit
