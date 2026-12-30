#include "minit/game.h"

namespace minit {

any snd_play(any argument0) {
	return audio_play_sound(argument0, 2, false);
}

}  // namespace minit
