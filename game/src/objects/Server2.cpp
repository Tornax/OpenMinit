#include "minit/game.h"
#include "objects/Server2.h"

namespace minit {

void gml_Object_Server2_Create_0(objects::Server2& self) {
	self.image_speed = 0.1;
}

void gml_Object_Server2_PreCreate_0(objects::Server2& self) {
	event_inherited();
}

}  // namespace minit
