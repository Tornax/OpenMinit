#include "minit/game.h"
#include "objects/MusCont.h"
#include "objects/sfxparent.h"

namespace minit {

void gml_Object_sfxparent_Create_0(objects::sfxparent& self) {
	if (MusCont.sfx == -1 || MusCont.sfx != self.sfx) {
		for (auto& self : with<objects::MusCont>()) {
			audio_sound_gain(self.sfx, 0, 1000);
			self.sfx = other.sfx;
			if (sound_isplaying(self.sfx)) {
				audio_stop_sound(self.sfx);
			}
			audio_sound_gain(self.sfx, 0, 0);
			audio_play_sound(self.sfx, 1, true);
			audio_sound_set_track_position(self.sfx, random(audio_sound_length(self.sfx)));
		}
	}
	for (auto& self : with<objects::MusCont>()) {
		audio_sound_gain(self.sfx, 0.35, 1000);
	}
}

void gml_Object_sfxparent_PreCreate_0(objects::sfxparent& self) {
	event_inherited();
}

}  // namespace minit
