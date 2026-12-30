#include "minit/game.h"
#include "objects/MusCont.h"
#include "objects/ambparent.h"

namespace minit {

void gml_Object_ambparent_Create_0(objects::ambparent& self) {
	if (MusCont.amb == -1 || MusCont.amb != self.amb) {
		for (auto& self : with<objects::MusCont>()) {
			audio_sound_gain(self.amb, 0, 1000);
			self.amb = other.amb;
			if (sound_isplaying(self.amb)) {
				audio_stop_sound(self.amb);
			}
			audio_sound_gain(self.amb, 0, 0);
			self.ambience = audio_play_sound(self.amb, 1, true);
			audio_sound_set_track_position(self.amb, random(audio_sound_length(self.amb)));
		}
	}
	for (auto& self : with<objects::MusCont>()) {
		audio_sound_gain(self.amb, 0.35, 1000);
	}
}

void gml_Object_ambparent_PreCreate_0(objects::ambparent& self) {
	event_inherited();
}

}  // namespace minit
