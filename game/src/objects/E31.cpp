#include "minit/game.h"
#include "objects/E31.h"

namespace minit {

void gml_Object_E31_Create_0(objects::E31& self) {
	event_inherited();
	self.my_text = scrLine(672);
	self.my_wtxt = scrLine(673);
	self.my_htxt = scrLine(674);
	self.my_idle = sprMoose;
	self.my_talk = sprMooseTalk;
	self.snd_name = "sndMoose";
	if (UberCont.quest_e3 == 0) {
		instance_destroy();
	}
}

void gml_Object_E31_PreCreate_0(objects::E31& self) {
	event_inherited();
}

}  // namespace minit
