#include "minit/game.h"
#include "objects/MaryA.h"

namespace minit {

void gml_Object_MaryA_Create_0(objects::MaryA& self) {
	event_inherited();
	self.my_text = scrLine(451);
	self.my_idle = sprGary;
	self.my_talk = sprGaryTalk;
	self.snd_name = "sndGhost";
	self.pitch = 0.6;
	self.talkedtome = 0;
	if (UberCont.mary == 1) {
		instance_destroy();
	}
}

void gml_Object_MaryA_PreCreate_0(objects::MaryA& self) {
	event_inherited();
}

void gml_Object_MaryA_Step_0(objects::MaryA& self) {
	event_inherited();
	if (self.talkedtome == 0 && self.talk == 1) {
		self.talkedtome = 1;
		scrAchUnlock(ACH_GHOST_HUNTER);
	}
	if (instance_exists(oCamera)) {
		self.talk = 0;
		self.visible = false;
	} else if (self.visible == false) {
		self.my_text = scrLine(453);
		self.visible = true;
	}
}

}  // namespace minit
