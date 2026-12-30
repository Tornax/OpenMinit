#include "minit/game.h"
#include "objects/GrillWash.h"

namespace minit {

void gml_Object_GrillWash_Create_0(objects::GrillWash& self) {
	self.image_speed = 0.1;
}

void gml_Object_GrillWash_PreCreate_0(objects::GrillWash& self) {
	event_inherited();
}

}  // namespace minit
