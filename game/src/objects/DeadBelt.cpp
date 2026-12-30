#include "minit/game.h"
#include "objects/DeadBelt.h"

namespace minit {

void gml_Object_DeadBelt_Create_0(objects::DeadBelt& self) {
	self.image_speed = 0;
}

void gml_Object_DeadBelt_PreCreate_0(objects::DeadBelt& self) {
	event_inherited();
}

}  // namespace minit
