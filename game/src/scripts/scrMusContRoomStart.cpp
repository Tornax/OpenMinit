#include "minit/game.h"

namespace minit {

void scrMusContRoomStart() {
	if (UberCont.mary == 1) {
		return;
	}
	if (GameCont.mapdun == 1 || instance_exists(MusicNone)) {
		self.target_gain = 0;
	} else if (GameCont.maphom == 1) {
		self.target_gain = 0.6;
	} else {
		self.target_gain = 1;
	}
	if (instance_exists(HOME)) {
		self.target_gain = 0.6;
	}
	if (instance_exists(FullVolume)) {
		self.target_gain = 1;
	}
	self.target_gain *= UberCont.set_musvol;
	if (UberCont.item_got[ITEM_CURSE] == 0) {
		if (instance_exists(HOME)) {
			return;
		}
		self.mus[1] = musIntro;
		self.loops = 1;
	} else {
		self.loops = 0;
	}
	if (instance_exists(Credits)) {
		self.mus[1] = musCredits;
	}
	self.fadespeed = 500;
	if (self.part == 0) {
		self.fadespeed = 0;
	}
	if (instance_exists(MusicGhost)) {
		self.fadespeed = 250;
	}
	if (instance_exists(musparent)) {
		if (musparent.part != self.part || instance_exists(MusicGhost) || self.ghost == 1) {
			var i = 1;
			var fs = 4000;
			if (instance_exists(MusicNone)) {
				fs = 7000;
			}
			if (instance_exists(MusicGhost)) {
				fs = 250;
			}
			for (int count = repeats(6); count > 0; count--) {
				audio_sound_gain(self.mus_play[i], 0, fs);
				i += 1;
			}
			if (self.ghost == 1) {
				self.mus[self.part] = asset_get_index(string("musNorth" + string(UberCont.mus[self.part])));
				self.ghost = 0;
			}
			if (instance_exists(MusicGhost)) {
				self.ghost = 1;
				self.mus[self.part] = asset_get_index(string("musGhost" + string(UberCont.mus[self.part])));
			}
			self.part = musparent.part;
			self.mus_play[self.part] = audio_play_sound(self.mus[self.part], 0, self.loops);
			audio_sound_gain(self.mus_play[self.part], 0, 0);
			self.music = self.mus_play[self.part];
			if (UberCont.item_got[ITEM_CURSE] == 1) {
				audio_sound_set_track_position(self.music, (1 - GameCont.time / 3600) * 60);
			}
		}
		self.nxt[self.part] = UberCont.mus[self.part];
		do {
			self.nxt[self.part] += 1;
			if (self.nxt[self.part] > 4) {
				self.nxt[self.part] = 1;
			}
		} while (!sound_exists(asset_get_index(string(self.mus_name[self.part] + string(self.nxt[self.part])))));
	}
	audio_sound_gain(self.music, self.target_gain, self.fadespeed);
	if (!instance_exists(sfxparent)) {
		audio_sound_gain(self.sfx, 0, 1000);
	}
}

}  // namespace minit
