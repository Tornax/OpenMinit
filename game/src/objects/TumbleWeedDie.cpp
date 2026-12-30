#include "minit/game.h"
#include "objects/TumbleWeedDie.h"

namespace minit {

void gml_Object_TumbleWeedDie_Create_0(objects::TumbleWeedDie& self) {
	self.image_speed = 0.1;
}

void gml_Object_TumbleWeedDie_Other_7(objects::TumbleWeedDie& self) {
	action_kill_object();
}

void gml_Object_TumbleWeedDie_PreCreate_0(objects::TumbleWeedDie& self) {
	event_inherited();
}

}  // namespace minit
