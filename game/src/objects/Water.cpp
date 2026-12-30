#include "minit/game.h"
#include "objects/Water.h"

namespace minit {

void gml_Object_Water_Create_0(objects::Water& self) {
	self.image_speed = 0.1;
	self.image_index = choose(0, 1, 2, 3);
	self.sprite_index = choose(sprWater, sprWater2);
	if (room == rom10_11 && self.y == 128) {
		self.sprite_index = sprBottomStream;
	}
}

void gml_Object_Water_PreCreate_0(objects::Water& self) {
	event_inherited();
}

}  // namespace minit
