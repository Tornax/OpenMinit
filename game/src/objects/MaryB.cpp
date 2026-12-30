#include "minit/game.h"
#include "objects/MaryB.h"

namespace minit {

void gml_Object_MaryB_Create_0(objects::MaryB& self) {
	event_inherited();
	self.my_text = scrLine(452);
	self.my_idle = sprGary;
	self.my_talk = sprGaryTalk;
	self.snd_name = "sndGhost";
	self.pitch = 0.6;
	if (UberCont.mary == 1) {
		instance_destroy();
	}
}

void gml_Object_MaryB_PreCreate_0(objects::MaryB& self) {
	event_inherited();
}

void gml_Object_MaryB_Step_0(objects::MaryB& self) {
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
