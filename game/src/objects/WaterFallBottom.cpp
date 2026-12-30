#include "minit/game.h"
#include "objects/WaterFallBottom.h"

namespace minit {

void gml_Object_WaterFallBottom_Create_0(objects::WaterFallBottom& self) {
	self.image_speed = 0.1;
}

void gml_Object_WaterFallBottom_PreCreate_0(objects::WaterFallBottom& self) {
	event_inherited();
}

}  // namespace minit
