#include "minit/game.h"
#include "objects/HouseFX.h"

namespace minit {

void gml_Object_HouseFX_Create_0(objects::HouseFX& self) {
	self.image_speed = 0.5;
}

void gml_Object_HouseFX_Other_7(objects::HouseFX& self) {
	action_kill_object();
}

void gml_Object_HouseFX_PreCreate_0(objects::HouseFX& self) {
	event_inherited();
}

}  // namespace minit
