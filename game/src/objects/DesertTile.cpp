#include "minit/game.h"
#include "objects/DesertTile.h"

namespace minit {

void gml_Object_DesertTile_Create_0(objects::DesertTile& self) {
	self.image_index = random(self.image_number - 1);
	self.image_speed = 0;
}

void gml_Object_DesertTile_PreCreate_0(objects::DesertTile& self) {
	event_inherited();
}

}  // namespace minit
