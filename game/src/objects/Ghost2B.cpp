#include "minit/game.h"
#include "objects/Ghost2B.h"

namespace minit {

void gml_Object_Ghost2B_Create_0(objects::Ghost2B& self) {
	event_inherited();
	self.my_text = scrLine(446);
	self.my_idle = sprGhost2;
	self.my_talk = sprGhost2Talk;
	self.snd_name = "sndGhost";
}

void gml_Object_Ghost2B_PreCreate_0(objects::Ghost2B& self) {
	event_inherited();
}

void gml_Object_Ghost2B_Step_0(objects::Ghost2B& self) {
	event_inherited();
	if (instance_exists(oCamera)) {
		self.talk = 0;
		self.visible = false;
	} else if (self.visible == false) {
		self.my_text = scrLine(445);
		self.visible = true;
	}
}

}  // namespace minit
