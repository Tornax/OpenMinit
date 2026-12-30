#include "minit/game.h"
#include "objects/Waiter3.h"

namespace minit {

void gml_Object_Waiter3_Create_0(objects::Waiter3& self) {
	event_inherited();
	self.my_text = scrLine(488);
	self.my_wtxt = scrLine(483);
	self.my_htxt = scrLine(484);
	self.my_idle = sprWaiter3;
	self.my_talk = sprWaiter3Talk;
	self.snd_name = "sndWaiter";
	self.delay = 1;
}

void gml_Object_Waiter3_PreCreate_0(objects::Waiter3& self) {
	event_inherited();
}

}  // namespace minit
