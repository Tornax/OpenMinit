#include "minit/game.h"
#include "objects/MagicFX.h"

namespace minit {

void gml_Object_MagicFX_Create_0(objects::MagicFX& self) {
	self.image_speed = 0.2;
	var roll = random(2);
	motion_add(random(360), 2 + roll);
}

void gml_Object_MagicFX_Other_7(objects::MagicFX& self) {
	action_kill_object();
}

void gml_Object_MagicFX_PreCreate_0(objects::MagicFX& self) {
	event_inherited();
}

}  // namespace minit
