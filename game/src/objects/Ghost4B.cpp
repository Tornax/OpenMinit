#include "minit/game.h"
#include "objects/Ghost4B.h"

namespace minit {

void gml_Object_Ghost4B_Create_0(objects::Ghost4B& self) {
	event_inherited();
	self.my_text = scrLine(450);
	self.my_idle = sprGhost4;
	self.my_talk = sprGhost4Talk;
	self.snd_name = "sndGhost";
	self.pitch = 0.8;
}

void gml_Object_Ghost4B_PreCreate_0(objects::Ghost4B& self) {
	event_inherited();
}

void gml_Object_Ghost4B_Step_0(objects::Ghost4B& self) {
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
