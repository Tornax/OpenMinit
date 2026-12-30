#include "minit/game.h"
#include "objects/CEO1_unused.h"

namespace minit {

void gml_Object_CEO1_unused_Create_0(objects::CEO1_unused& self) {
	event_inherited();
	self.my_text = "HELP!";
	self.my_wtxt = "NO!";
	self.my_htxt = "PLEASE...#CONSTRUCTIVE FEEDBACK ONLY!";
	self.my_idle = sprCEO;
	self.my_talk = sprCEOTalk;
	self.snd_name = "sndSadcat";
	if (UberCont.quest_boss == 2) {
		instance_destroy();
	}
}

void gml_Object_CEO1_unused_PreCreate_0(objects::CEO1_unused& self) {
	event_inherited();
}

}  // namespace minit
