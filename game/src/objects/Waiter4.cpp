#include "minit/game.h"
#include "objects/Waiter4.h"

namespace minit {

void gml_Object_Waiter4_Create_0(objects::Waiter4& self) {
	event_inherited();
	self.my_text = scrLine(490);
	self.my_wtxt = scrLine(483);
	self.my_htxt = scrLine(484);
	self.my_idle = sprWaiter4;
	self.my_talk = sprWaiter4Talk;
	self.snd_name = "sndWaiter";
	self.delay = 0;
	self.pitch = 1.4;
}

void gml_Object_Waiter4_PreCreate_0(objects::Waiter4& self) {
	event_inherited();
}

}  // namespace minit
