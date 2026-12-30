#include "minit/game.h"
#include "objects/MusCont.h"

namespace minit {

void scrMusicContinue() {
	for (auto& self : with<objects::MusCont>()) {
		audio_resume_sound(self.music);
	}
}

}  // namespace minit
