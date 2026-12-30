#include "minit/game.h"
#include "objects/ThirstyOnBoat.h"

namespace minit {

void gml_Object_ThirstyOnBoat_Create_0(objects::ThirstyOnBoat& self) {
	event_inherited();
	self.my_text = scrLine(255);
	self.my_wtxt = scrLine(256);
	self.my_htxt = scrLine(257);
	self.my_idle = sprThirsty;
	self.my_talk = sprThirstyTalk;
	self.delay = 2.6;
	self.snd_name = "sndThirstyWet";
}

void gml_Object_ThirstyOnBoat_PreCreate_0(objects::ThirstyOnBoat& self) {
	event_inherited();
}

}  // namespace minit
