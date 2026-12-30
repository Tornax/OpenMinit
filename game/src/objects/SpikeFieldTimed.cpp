#include "minit/game.h"
#include "objects/SpikeFieldTimed.h"

namespace minit {

void gml_Object_SpikeFieldTimed_Create_0(objects::SpikeFieldTimed& self) {
	var roll = random(2);
	instance_create(self.x + 8 + random(6) - 3, self.y + 8 + roll - 1, SwordSpikeTimed);
	instance_destroy();
}

void gml_Object_SpikeFieldTimed_PreCreate_0(objects::SpikeFieldTimed& self) {
	event_inherited();
}

}  // namespace minit
