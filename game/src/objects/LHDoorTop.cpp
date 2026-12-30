#include "minit/game.h"
#include "objects/LHDoorTop.h"

namespace minit {

void gml_Object_LHDoorTop_Create_0(objects::LHDoorTop& self) {
	self.image_speed = 0.02;
}

void gml_Object_LHDoorTop_PreCreate_0(objects::LHDoorTop& self) {
	event_inherited();
}

}  // namespace minit
