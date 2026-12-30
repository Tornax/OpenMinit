#include "minit/game.h"
#include "objects/Teleporter.h"

namespace minit {

void gml_Object_Teleporter_Create_0(objects::Teleporter& self) {
	if (!instance_exists(TelevatorSound)) {
		instance_create(self.x + 8, self.y + 8, TelevatorSound);
	}
	self.sprite_index = sprTeleporter;
	self.image_speed = 0.1;
}

void gml_Object_Teleporter_PreCreate_0(objects::Teleporter& self) {
	event_inherited();
}

}  // namespace minit
