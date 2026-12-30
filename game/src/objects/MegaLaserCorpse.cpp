#include "minit/game.h"
#include "objects/MegaLaserCorpse.h"

namespace minit {

void gml_Object_MegaLaserCorpse_Alarm_0(objects::MegaLaserCorpse& self) {
	self.alarm[0] = 30 + random(120);
	instance_create(self.x, self.y, Smoke);
}

void gml_Object_MegaLaserCorpse_Create_0(objects::MegaLaserCorpse& self) {
	if (UberCont.quest_laser == 0) {
		instance_destroy();
	}
	self.alarm[0] = 30;
}

void gml_Object_MegaLaserCorpse_PreCreate_0(objects::MegaLaserCorpse& self) {
	event_inherited();
}

}  // namespace minit
