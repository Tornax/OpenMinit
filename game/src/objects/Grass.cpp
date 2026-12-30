#include "minit/game.h"
#include "objects/Grass.h"

namespace minit {

void gml_Object_Grass_Create_0(objects::Grass& self) {
	self.image_speed = 0.025;
	self.image_index = choose(0, 1);
}

void gml_Object_Grass_PreCreate_0(objects::Grass& self) {
	event_inherited();
}

}  // namespace minit
