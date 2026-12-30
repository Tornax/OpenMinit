#include "minit/game.h"
#include "objects/KillWallPlus.h"

namespace minit {

void gml_Object_KillWallPlus_Create_0(objects::KillWallPlus& self) {
	if (UberCont.plus == 0) {
		instance_destroy();
	}
}

void gml_Object_KillWallPlus_PreCreate_0(objects::KillWallPlus& self) {
	event_inherited();
}

void gml_Object_KillWallPlus_Step_0(objects::KillWallPlus& self) {
	if (instance_number(enemy) == 0) {
		snd_play(sndStoneDoorOpen);
		instance_create(self.x, self.y, WallDirt);
		instance_destroy();
	}
}

}  // namespace minit
