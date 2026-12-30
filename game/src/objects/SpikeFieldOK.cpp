#include "minit/game.h"
#include "objects/SpikeFieldOK.h"

namespace minit {

void gml_Object_SpikeFieldOK_Create_0(objects::SpikeFieldOK& self) {
	var roll = random(2);
	instance_create(self.x + 8 + random(6) - 3, self.y + 8 + roll - 1, SwordSpike);
	instance_destroy();
}

void gml_Object_SpikeFieldOK_PreCreate_0(objects::SpikeFieldOK& self) {
	event_inherited();
}

}  // namespace minit
