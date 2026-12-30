#include "minit/game.h"
#include "objects/MusCont.h"

namespace minit {

void gml_Object_MusCont_Alarm_0(objects::MusCont& self) {
	instance_destroy();
	for (auto& self : with<objects::MusCont>(instance_create(self.x, self.y, MusCont))) {
		scrMusContRoomStart();
	}
}

void gml_Object_MusCont_Create_0(objects::MusCont& self) {
	audio_stop_all();
	scrMusicNames();
	var i = 1;
	for (int count = repeats(6); count > 0; count--) {
		self.mus[i] = asset_get_index(string(self.mus_name[i]) + string(UberCont.mus[i]));
		self.nxt[i] = UberCont.mus[i];
		self.mus_play[i] = 0;
		i += 1;
	}
	self.music = 0;
	self.part = 0;
	self.target_gain = 1;
	self.ghost = 0;
	self.amb = ambOcean;
	audio_sound_gain(self.amb, 0, 0);
	self.ambience = audio_play_sound(self.amb, 1, true);
	audio_sound_set_track_position(self.amb, random(audio_sound_length(self.amb)));
	audio_sound_gain(self.amb, 0.05, 2000);
	self.sfx = ambSeagulls;
	audio_sound_gain(self.sfx, 0, 0);
	audio_play_sound(self.sfx, 1, true);
	audio_sound_set_track_position(self.sfx, random(audio_sound_length(self.sfx)));
}

void gml_Object_MusCont_Other_4(objects::MusCont& self) {
	scrMusContRoomStart();
}

void gml_Object_MusCont_PreCreate_0(objects::MusCont& self) {
	event_inherited();
}

}  // namespace minit
