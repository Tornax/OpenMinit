#include "minit/game.h"
#include "objects/WaterSplash.h"

namespace minit {

void gml_Object_WaterSplash_Create_0(objects::WaterSplash& self) {
	self.image_speed = 0.2;
}

void gml_Object_WaterSplash_Other_7(objects::WaterSplash& self) {
	action_kill_object();
}

void gml_Object_WaterSplash_PreCreate_0(objects::WaterSplash& self) {
	event_inherited();
}

}  // namespace minit
