#include "minit/game.h"
#include "objects/Mechanic.h"

namespace minit {

void gml_Object_Mechanic_Create_0(objects::Mechanic& self) {
	event_inherited();
	self.my_text = scrLine(561);
	self.my_wtxt = scrLine(562);
	self.my_htxt = scrLine(563);
	self.my_idle = sprBeltNPC;
	self.my_talk = sprBeltNPCTalk;
	self.delay = 2;
	self.snd_name = "sndMechanic";
}

void gml_Object_Mechanic_PreCreate_0(objects::Mechanic& self) {
	event_inherited();
}

}  // namespace minit
