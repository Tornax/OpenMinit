#include "minit/game.h"
#include "objects/JukeboxSoundOutside.h"
#include "objects/MusCont.h"

namespace minit {

void gml_Object_JukeboxSoundOutside_Create_0(objects::JukeboxSoundOutside& self) {
	if (GameCont.quest_jukeboxon == 0) {
		instance_destroy();
		return;
	} else {
		instance_create(self.x, self.y, MusicNone);
		for (auto& self : with<objects::MusCont>()) {
			event_perform(ev_collision, Player);
		}
		scrMusicFadeOut(1000);
	}
	self.jukebox[0] = musJukeboxClassicalOutside;
	self.jukebox[1] = musJukeboxSpeedmetalOutside;
	self.jukebox[2] = musJukeboxBlackmetalOutside;
	self.jukebox[3] = musJukeboxHappyhardcoreOutside;
	self.jukebox[4] = musJukeboxJazzOutside;
	self.jukebox[5] = musJukeboxPopOutside;
	self.jukebox[6] = musJukeboxCountryOutside;
	self.jukebox[7] = musJukeboxStadiumrockOutside;
	self.jukebox[8] = musJukeboxTranceOutside;
	self.jukebox[9] = musJukeboxBestsongOutside;
	self.sfx = self.jukebox[UberCont.quest_jukebox];
	audio_sound_gain(self.sfx, 0, 0);
	self.mysound = audio_play_sound(self.sfx, 0, true);
	audio_sound_set_track_position(self.sfx, (1 - GameCont.time / 3600) * 60);
}

void gml_Object_JukeboxSoundOutside_Other_5(objects::JukeboxSoundOutside& self) {
	audio_stop_sound(self.mysound);
}

void gml_Object_JukeboxSoundOutside_PreCreate_0(objects::JukeboxSoundOutside& self) {
	event_inherited();
}

void gml_Object_JukeboxSoundOutside_Step_0(objects::JukeboxSoundOutside& self) {
	if (instance_exists(Player)) {
		audio_sound_gain(self.sfx, max(0, 1 - point_distance(self.x, self.y, Player.x, Player.y) / 120), 0);
	}
}

}  // namespace minit
