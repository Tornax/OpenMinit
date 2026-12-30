#include "minit/game.h"
#include "objects/GolemWreck.h"

namespace minit {

void gml_Object_GolemWreck_Create_0(objects::GolemWreck& self) {
	self.image_speed = 0;
}

void gml_Object_GolemWreck_PreCreate_0(objects::GolemWreck& self) {
	event_inherited();
}

}  // namespace minit
