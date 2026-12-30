#include "minit/game.h"
#include "objects/BoxSplash.h"

namespace minit {

void gml_Object_BoxSplash_Create_0(objects::BoxSplash& self) {
	self.image_speed = 0.2;
}

void gml_Object_BoxSplash_Other_7(objects::BoxSplash& self) {
	action_kill_object();
}

void gml_Object_BoxSplash_PreCreate_0(objects::BoxSplash& self) {
	event_inherited();
}

}  // namespace minit
