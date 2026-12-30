#include "minit/game.h"
#include "objects/BeltSound.h"

namespace minit {

void gml_Object_BeltSound_Create_0(objects::BeltSound& self) {
	self.sfx = sndBeltLoop;
	audio_sound_gain(self.sfx, 0, 0);
	audio_play_sound(self.sfx, 0, true);
}

void gml_Object_BeltSound_Other_5(objects::BeltSound& self) {
	audio_stop_sound(self.sfx);
}

void gml_Object_BeltSound_PreCreate_0(objects::BeltSound& self) {
	event_inherited();
}

void gml_Object_BeltSound_Step_0(objects::BeltSound& self) {
	if (instance_exists(Player)) {
		if (instance_exists(belt)) {
			var dir = instance_nearest(Player.x, Player.y, belt);
			audio_sound_gain(self.sfx, max(0, 1 - point_distance(at(dir).x + 8, at(dir).y + 8, Player.x, Player.y) / 120) / 5, 0);
		} else {
			audio_stop_sound(self.sfx);
			instance_destroy();
		}
	}
}

}  // namespace minit
