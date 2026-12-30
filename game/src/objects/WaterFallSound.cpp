#include "minit/game.h"
#include "objects/WaterFallSound.h"

namespace minit {

void gml_Object_WaterFallSound_Create_0(objects::WaterFallSound& self) {
	self.sfx = sndWaterFall;
	audio_sound_gain(self.sfx, 0, 0);
	audio_play_sound(self.sfx, 0, true);
}

void gml_Object_WaterFallSound_Other_5(objects::WaterFallSound& self) {
	audio_stop_sound(self.sfx);
}

void gml_Object_WaterFallSound_PreCreate_0(objects::WaterFallSound& self) {
	event_inherited();
}

void gml_Object_WaterFallSound_Step_0(objects::WaterFallSound& self) {
	if (instance_exists(Player)) {
		audio_sound_gain(self.sfx, max(0, 1 - point_distance(self.x + 8, self.y + 8, Player.x, Player.y) / 160), 0);
	}
}

}  // namespace minit
