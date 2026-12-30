#include "minit/game.h"
#include "objects/MusCont.h"

namespace minit {

void scrMusicPause() {
	for (auto& self : with<objects::MusCont>()) {
		audio_pause_sound(self.music);
	}
}

}  // namespace minit
