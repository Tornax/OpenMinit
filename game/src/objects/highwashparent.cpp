#include "minit/game.h"
#include "objects/highwashparent.h"

namespace minit {

void gml_Object_highwashparent_Create_0(objects::highwashparent& self) {
	self.image_speed = 0.05;
}

void gml_Object_highwashparent_PreCreate_0(objects::highwashparent& self) {
	event_inherited();
}

}  // namespace minit
