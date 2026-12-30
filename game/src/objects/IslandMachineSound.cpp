#include "minit/game.h"
#include "objects/IslandMachineSound.h"

namespace minit {

void gml_Object_IslandMachineSound_Create_0(objects::IslandMachineSound& self) {
	self.sfx = sndIslandMachineLoop;
	audio_sound_gain(self.sfx, 0, 0);
	audio_play_sound(self.sfx, 0, true);
}

void gml_Object_IslandMachineSound_Other_5(objects::IslandMachineSound& self) {
	audio_stop_sound(self.sfx);
}

void gml_Object_IslandMachineSound_PreCreate_0(objects::IslandMachineSound& self) {
	event_inherited();
}

void gml_Object_IslandMachineSound_Step_0(objects::IslandMachineSound& self) {
	// Declared in the original but never used, name lost
	var unused;
	if (instance_exists(Player)) {
		audio_sound_gain(self.sfx, max(0, 1 - point_distance(self.x + 8, self.y + 8, Player.x, Player.y) / 100), 0);
	}
}

}  // namespace minit
