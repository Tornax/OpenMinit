#include "minit/game.h"
#include "objects/TinySmoke.h"

namespace minit {

void gml_Object_TinySmoke_Create_0(objects::TinySmoke& self) {
	self.image_speed = 0.05;
}

void gml_Object_TinySmoke_PreCreate_0(objects::TinySmoke& self) {
	event_inherited();
}

}  // namespace minit
