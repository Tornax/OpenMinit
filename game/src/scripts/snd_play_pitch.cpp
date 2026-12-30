#include "minit/game.h"

namespace minit {

any snd_play_pitch(any argument0, any argument1) {
	audio_sound_pitch(argument0, argument1);
	return audio_play_sound(argument0, 2, false);
}

}  // namespace minit
