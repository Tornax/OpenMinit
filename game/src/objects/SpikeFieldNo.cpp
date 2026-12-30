#include "minit/game.h"
#include "objects/SpikeFieldNo.h"

namespace minit {

void gml_Object_SpikeFieldNo_Create_0(objects::SpikeFieldNo& self) {
	var roll = random(2);
	instance_create(self.x + 8 + random(6) - 3, self.y + 8 + roll - 1, SwordSpikeFake);
	instance_destroy();
}

void gml_Object_SpikeFieldNo_PreCreate_0(objects::SpikeFieldNo& self) {
	event_inherited();
}

}  // namespace minit
