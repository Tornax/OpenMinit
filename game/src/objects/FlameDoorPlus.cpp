#include "minit/game.h"
#include "objects/FlameDoorPlus.h"

namespace minit {

void gml_Object_FlameDoorPlus_Create_0(objects::FlameDoorPlus& self) {
	if (UberCont.plus == 0) {
		instance_destroy();
	}
}

void gml_Object_FlameDoorPlus_PreCreate_0(objects::FlameDoorPlus& self) {
	event_inherited();
}

void gml_Object_FlameDoorPlus_Step_0(objects::FlameDoorPlus& self) {
	if (instance_number(Flame) == 0) {
		snd_play(sndStoneDoorOpen);
		instance_create(self.x, self.y, WallDirt);
		instance_destroy();
	}
}

}  // namespace minit
