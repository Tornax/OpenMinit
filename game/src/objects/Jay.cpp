#include "minit/game.h"
#include "objects/Jay.h"

namespace minit {

void gml_Object_Jay_Create_0(objects::Jay& self) {
	event_inherited();
	self.my_text = scrLine(290);
	self.my_wtxt = scrLine(291);
	self.my_htxt = scrLine(292);
	self.my_idle = sprJay;
	self.my_talk = sprJayTalk;
	self.delay = 2.4;
	self.snd_name = "sndPunk";
}

void gml_Object_Jay_PreCreate_0(objects::Jay& self) {
	event_inherited();
}

}  // namespace minit
