#include "minit/game.h"
#include "objects/Ghost1B.h"

namespace minit {

void gml_Object_Ghost1B_Create_0(objects::Ghost1B& self) {
	event_inherited();
	self.my_text = scrLine(447);
	self.my_idle = sprGhost1;
	self.my_talk = sprGhost1Talk;
	self.snd_name = "sndGhost";
	self.pitch = 1.2;
}

void gml_Object_Ghost1B_PreCreate_0(objects::Ghost1B& self) {
	event_inherited();
}

void gml_Object_Ghost1B_Step_0(objects::Ghost1B& self) {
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
