#include "minit/game.h"
#include "objects/DustFX.h"

namespace minit {

void gml_Object_DustFX_Alarm_0(objects::DustFX& self) {
	self.alarm[0] = 60 + random(90);
	instance_create(0, 0, DustCloud);
}

void gml_Object_DustFX_Create_0(objects::DustFX& self) {
	self.alarm[0] = random(60) + 1;
}

void gml_Object_DustFX_PreCreate_0(objects::DustFX& self) {
	event_inherited();
}

}  // namespace minit
