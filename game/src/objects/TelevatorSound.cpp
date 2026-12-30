#include "minit/game.h"
#include "objects/TelevatorSound.h"

namespace minit {

void gml_Object_TelevatorSound_Create_0(objects::TelevatorSound& self) {
	self.sfx = sndTeleportLoop;
	audio_sound_gain(self.sfx, 0, 0);
	audio_play_sound(self.sfx, 0, true);
}

void gml_Object_TelevatorSound_Other_5(objects::TelevatorSound& self) {
	audio_stop_sound(self.sfx);
}

void gml_Object_TelevatorSound_PreCreate_0(objects::TelevatorSound& self) {
	event_inherited();
}

void gml_Object_TelevatorSound_Step_0(objects::TelevatorSound& self) {
	if (instance_exists(Player)) {
		var dir;
		if (instance_exists(Teleporter)) {
			dir = instance_nearest(Player.x, Player.y, Teleporter);
		} else {
			dir = instance_nearest(Player.x, Player.y, Televator);
		}
		audio_sound_gain(self.sfx, max(0, 1 - point_distance(at(dir).x + 8, at(dir).y + 8, Player.x, Player.y) / 48), 0);
	}
}

}  // namespace minit
