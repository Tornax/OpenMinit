#include "minit/game.h"
#include "objects/BlackFade.h"

namespace minit {

void gml_Object_BlackFade_Alarm_0(objects::BlackFade& self) {
	self.image_speed = 0.5;
}

void gml_Object_BlackFade_Create_0(objects::BlackFade& self) {
	self.image_speed = 0;
}

void gml_Object_BlackFade_Other_7(objects::BlackFade& self) {
	instance_destroy();
}

void gml_Object_BlackFade_PreCreate_0(objects::BlackFade& self) {
	event_inherited();
}

}  // namespace minit
