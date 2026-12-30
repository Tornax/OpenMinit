#include "minit/game.h"
#include "objects/TentLantern.h"

namespace minit {

void gml_Object_TentLantern_Create_0(objects::TentLantern& self) {
	self.image_speed = 0.02;
}

void gml_Object_TentLantern_PreCreate_0(objects::TentLantern& self) {
	event_inherited();
}

}  // namespace minit
