#include "minit/game.h"
#include "objects/MusCont.h"

namespace minit {

void scrMusicFadeOut(any argument0) {
	for (auto& self : with<objects::MusCont>()) {
		self.target_gain = 0;
		audio_sound_gain(self.music, self.target_gain, argument0);
	}
}

}  // namespace minit
