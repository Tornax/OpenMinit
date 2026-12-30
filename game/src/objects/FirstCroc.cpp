#include "minit/game.h"
#include "objects/FirstCroc.h"

namespace minit {

void gml_Object_FirstCroc_Create_0(objects::FirstCroc& self) {
	event_inherited();
	self.my_text = "I AM THE FIRST NPC!#WHAT'S UP?";
	self.my_idle = self.sprCrocIdle;
	self.my_talk = sprCrocTalk;
}

void gml_Object_FirstCroc_PreCreate_0(objects::FirstCroc& self) {
	event_inherited();
}

}  // namespace minit
