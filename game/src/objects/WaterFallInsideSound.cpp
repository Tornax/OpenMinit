#include "minit/game.h"
#include "objects/WaterFallInsideSound.h"

namespace minit {

void gml_Object_WaterFallInsideSound_Create_0(objects::WaterFallInsideSound& self) {
	self.sfx = sndWaterFallInside;
	audio_sound_gain(self.sfx, 0, 0);
	audio_play_sound(self.sfx, 0, true);
}

void gml_Object_WaterFallInsideSound_Other_5(objects::WaterFallInsideSound& self) {
	audio_stop_sound(self.sfx);
}

void gml_Object_WaterFallInsideSound_PreCreate_0(objects::WaterFallInsideSound& self) {
	event_inherited();
}

void gml_Object_WaterFallInsideSound_Step_0(objects::WaterFallInsideSound& self) {
	if (instance_exists(Player)) {
		audio_sound_gain(self.sfx, max(0, 1 - point_distance(self.x + 8, self.y + 8, Player.x, Player.y) / 160), 0);
	}
}

}  // namespace minit
