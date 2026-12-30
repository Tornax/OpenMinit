#include "minit/game.h"
#include "objects/Waiter1.h"

namespace minit {

void gml_Object_Waiter1_Create_0(objects::Waiter1& self) {
	event_inherited();
	self.my_text = scrLine(482);
	self.my_wtxt = scrLine(483);
	self.my_htxt = scrLine(484);
	self.my_idle = sprWaiter1;
	self.my_talk = sprWaiter1Talk;
	self.snd_name = "sndWaiter";
	self.delay = 3;
	self.pitch = 0.7;
}

void gml_Object_Waiter1_PreCreate_0(objects::Waiter1& self) {
	event_inherited();
}

}  // namespace minit
