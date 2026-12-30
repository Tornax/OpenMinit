#include "minit/game.h"
#include "objects/Server1.h"

namespace minit {

void gml_Object_Server1_Create_0(objects::Server1& self) {
	self.image_speed = 0.1;
}

void gml_Object_Server1_PreCreate_0(objects::Server1& self) {
	event_inherited();
}

}  // namespace minit
