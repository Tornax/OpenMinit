#include "minit/game.h"
#include "objects/MusCont.h"

namespace minit {

void scrMusicContinueFade(any argument0) {
	for (auto& self : with<objects::MusCont>()) {
		audio_resume_sound(self.music);
		audio_sound_gain(self.music, 0, 0);
		if (!(instance_exists(Credits) || instance_exists(PlayerCredits) || UberCont.item_got[ITEM_CURSE] == 0)) {
			audio_sound_set_track_position(self.music, (1 - GameCont.time / 3600) * 60);
		}
		audio_sound_gain(self.music, self.target_gain, argument0);
	}
}

}  // namespace minit
