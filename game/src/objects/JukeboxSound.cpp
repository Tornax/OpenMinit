#include "minit/game.h"
#include "objects/JukeboxSound.h"
#include "objects/MusCont.h"

namespace minit {

void gml_Object_JukeboxSound_Create_0(objects::JukeboxSound& self) {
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
	self.jukebox[0] = musJukeboxClassical;
	self.jukebox[1] = musJukeboxSpeedmetal;
	self.jukebox[2] = musJukeboxBlackmetal;
	self.jukebox[3] = musJukeboxHappyhardcore;
	self.jukebox[4] = musJukeboxJazz;
	self.jukebox[5] = musJukeboxPop;
	self.jukebox[6] = musJukeboxCountry;
	self.jukebox[7] = musJukeboxStadiumrock;
	self.jukebox[8] = musJukeboxTrance;
	self.jukebox[9] = musJukeboxBestsong;
	self.sfx = self.jukebox[UberCont.quest_jukebox];
	audio_sound_gain(self.sfx, 0, 0);
	self.mysound = audio_play_sound(self.sfx, 0, true);
	audio_sound_set_track_position(self.sfx, (1 - GameCont.time / 3600) * 60);
}

void gml_Object_JukeboxSound_Other_5(objects::JukeboxSound& self) {
	audio_stop_sound(self.mysound);
}

void gml_Object_JukeboxSound_PreCreate_0(objects::JukeboxSound& self) {
	event_inherited();
}

void gml_Object_JukeboxSound_Step_0(objects::JukeboxSound& self) {
	if (instance_exists(Player)) {
		audio_sound_gain(self.sfx, max(0, 1 - point_distance(self.x, self.y, Player.x, Player.y) / 120), 0);
	}
}

}  // namespace minit
