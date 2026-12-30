#include "minit/game.h"
#include "objects/WaterRock1.h"

namespace minit {

void gml_Object_WaterRock1_Create_0(objects::WaterRock1& self) {
	self.image_speed = 0.05;
}

void gml_Object_WaterRock1_PreCreate_0(objects::WaterRock1& self) {
	event_inherited();
}

void gml_Object_WaterRock1_Step_0(objects::WaterRock1& self) {
	if (instance_exists(Player)) {
		self.depth = min(-2.5, Player.y - self.y - 10);
	}
}

}  // namespace minit
