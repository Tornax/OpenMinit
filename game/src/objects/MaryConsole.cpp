#include "minit/game.h"
#include "objects/MaryConsole.h"

namespace minit {

void gml_Object_MaryConsole_Create_0(objects::MaryConsole& self) {
	event_inherited();
	self.my_text = scrLine(541);
	self.my_idle = sprPhotoGhost;
	self.my_talk = sprPhotoGhostTalk;
	self.snd_name = "sndGhost";
	self.pitch = 1;
}

void gml_Object_MaryConsole_PreCreate_0(objects::MaryConsole& self) {
	event_inherited();
}

void gml_Object_MaryConsole_Step_0(objects::MaryConsole& self) {
	event_inherited();
	if (instance_exists(oCamera)) {
		self.talk = 0;
		self.visible = false;
	} else if (self.visible == false) {
		self.my_text = scrLine(453);
		self.visible = true;
	}
}

}  // namespace minit
