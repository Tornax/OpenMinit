#include "minit/game.h"
#include "objects/WaterFall.h"

namespace minit {

void gml_Object_WaterFall_Create_0(objects::WaterFall& self) {
	self.image_speed = 0.2;
}

void gml_Object_WaterFall_PreCreate_0(objects::WaterFall& self) {
	event_inherited();
}

}  // namespace minit
