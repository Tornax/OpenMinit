#include "minit/game.h"
#include "objects/E33.h"

namespace minit {

void gml_Object_E33_Create_0(objects::E33& self) {
	event_inherited();
	self.my_text = scrLine(684);
	self.my_wtxt = scrLine(685);
	self.my_htxt = scrLine(686);
	self.my_idle = sprElwood;
	self.my_talk = sprElwoodTalk;
	self.snd_name = "sndChef";
	if (UberCont.quest_e3 == 0) {
		instance_destroy();
	}
}

void gml_Object_E33_PreCreate_0(objects::E33& self) {
	event_inherited();
}

}  // namespace minit
