#include "minit/game.h"
#include "objects/ThirstyOnBoatLanded.h"

namespace minit {

void gml_Object_ThirstyOnBoatLanded_Create_0(objects::ThirstyOnBoatLanded& self) {
	event_inherited();
	self.my_text = scrLine(259);
	self.my_wtxt = scrLine(260);
	self.my_htxt = scrLine(261);
	self.my_idle = sprThirsty;
	self.my_talk = sprThirstyTalk;
	self.delay = 2.6;
	self.snd_name = "sndThirstyWet";
	scrAchUnlock(ACH_TOURIST);
}

void gml_Object_ThirstyOnBoatLanded_PreCreate_0(objects::ThirstyOnBoatLanded& self) {
	event_inherited();
}

}  // namespace minit
