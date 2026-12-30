#include "minit/game.h"
#include "objects/MaryC.h"

namespace minit {

void gml_Object_MaryC_Create_0(objects::MaryC& self) {
	event_inherited();
	self.my_text = scrLine(454);
	self.my_idle = sprGary;
	self.my_talk = sprGaryTalk;
	self.snd_name = "sndGhost";
	self.pitch = 0.6;
	if (UberCont.mary == 1) {
		instance_destroy();
	}
}

void gml_Object_MaryC_PreCreate_0(objects::MaryC& self) {
	event_inherited();
}

void gml_Object_MaryC_Step_0(objects::MaryC& self) {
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
