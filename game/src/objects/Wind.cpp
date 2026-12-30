#include "minit/game.h"
#include "objects/Wind.h"

namespace minit {

void gml_Object_Wind_Create_0(objects::Wind& self) {
	self.image_speed = 0.1;
	self.image_index = random(self.image_number);
}

void gml_Object_Wind_PreCreate_0(objects::Wind& self) {
	event_inherited();
}

}  // namespace minit
