#include "minit/game.h"
#include "objects/Radiator.h"

namespace minit {

void gml_Object_Radiator_Create_0(objects::Radiator& self) {
	self.image_speed = 0.2;
}

void gml_Object_Radiator_PreCreate_0(objects::Radiator& self) {
	event_inherited();
}

}  // namespace minit
