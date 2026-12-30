#include "minit/game.h"
#include "objects/WaterLilySmall.h"

namespace minit {

void gml_Object_WaterLilySmall_Create_0(objects::WaterLilySmall& self) {
	self.image_speed = 0.05;
}

void gml_Object_WaterLilySmall_PreCreate_0(objects::WaterLilySmall& self) {
	event_inherited();
}

}  // namespace minit
