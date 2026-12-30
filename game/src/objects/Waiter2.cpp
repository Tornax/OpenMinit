#include "minit/game.h"
#include "objects/Waiter2.h"

namespace minit {

void gml_Object_Waiter2_Create_0(objects::Waiter2& self) {
	event_inherited();
	self.my_text = scrLine(486);
	self.my_wtxt = scrLine(483);
	self.my_htxt = scrLine(484);
	self.my_idle = sprWaiter2;
	self.my_talk = sprWaiter2Talk;
	self.snd_name = "sndWaiter";
	self.delay = 2;
	self.pitch = 0.8;
}

void gml_Object_Waiter2_PreCreate_0(objects::Waiter2& self) {
	event_inherited();
}

}  // namespace minit
