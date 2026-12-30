#include "minit/game.h"
#include "objects/Ghost1A.h"

namespace minit {

void gml_Object_Ghost1A_Create_0(objects::Ghost1A& self) {
	event_inherited();
	self.my_text = scrLine(444);
	self.my_idle = sprGhost1;
	self.my_talk = sprGhost1Talk;
	self.snd_name = "sndGhost";
	self.pitch = 1.2;
}

void gml_Object_Ghost1A_PreCreate_0(objects::Ghost1A& self) {
	event_inherited();
}

void gml_Object_Ghost1A_Step_0(objects::Ghost1A& self) {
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
