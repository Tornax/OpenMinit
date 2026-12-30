#include "minit/game.h"
#include "objects/Server3.h"

namespace minit {

void gml_Object_Server3_Create_0(objects::Server3& self) {
	self.image_speed = 0.1;
}

void gml_Object_Server3_PreCreate_0(objects::Server3& self) {
	event_inherited();
}

}  // namespace minit
