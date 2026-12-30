#include "minit/game.h"
#include "objects/CEO2_unused.h"

namespace minit {

void gml_Object_CEO2_unused_Create_0(objects::CEO2_unused& self) {
	event_inherited();
	self.my_text = "HELP!";
	self.my_wtxt = "HIDE MY TEARS!";
	self.my_htxt = "IT WASN'T MY IDEA!";
	self.my_idle = sprCEO;
	self.my_talk = sprCEOTalk;
	self.snd_name = "sndSadcat";
	if (UberCont.quest_boss == 2) {
		instance_destroy();
	}
}

void gml_Object_CEO2_unused_PreCreate_0(objects::CEO2_unused& self) {
	event_inherited();
}

}  // namespace minit
