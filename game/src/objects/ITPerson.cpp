#include "minit/game.h"
#include "objects/ITPerson.h"

namespace minit {

void gml_Object_ITPerson_Create_0(objects::ITPerson& self) {
	event_inherited();
	self.my_text = scrLine(460);
	self.my_wtxt = scrLine(461);
	self.my_htxt = scrLine(462);
	self.my_idle = sprTreeHider;
	self.my_talk = sprTreeHiderTalk;
	self.snd_name = "sndITWorker";
	if (UberCont.quest_boss == 2) {
		instance_destroy();
	}
}

void gml_Object_ITPerson_PreCreate_0(objects::ITPerson& self) {
	event_inherited();
}

}  // namespace minit
