#include "minit/game.h"
#include "objects/Dolphin.h"

namespace minit {

void gml_Object_Dolphin_Create_0(objects::Dolphin& self) {
	event_inherited();
	self.my_text = scrLine(204);
	self.my_wtxt = scrLine(205);
	self.my_htxt = scrLine(206);
	self.my_idle = sprDolphin;
	self.my_talk = sprDolphinTalk;
	self.snd_name = "sndSwimmer";
	self.range = 64;
}

void gml_Object_Dolphin_PreCreate_0(objects::Dolphin& self) {
	event_inherited();
}

}  // namespace minit
