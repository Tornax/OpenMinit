#include "minit/game.h"
#include "objects/CEO1OLD.h"

namespace minit {

void gml_Object_CEO1OLD_Create_0(objects::CEO1OLD& self) {
	event_inherited();
	self.my_text = "EVERYTHING IS A MESS!";
	self.my_wtxt = "HIDE MY TEARS!";
	self.my_htxt = "I'M SORRY!";
	self.my_idle = sprCEO;
	self.my_talk = sprCEOTalk;
	self.snd_name = "sndSadcat";
	if (UberCont.quest_boss == 2) {
		instance_destroy();
	}
}

void gml_Object_CEO1OLD_PreCreate_0(objects::CEO1OLD& self) {
	event_inherited();
}

}  // namespace minit
