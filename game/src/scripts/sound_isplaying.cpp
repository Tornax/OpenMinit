#include "minit/game.h"

namespace minit {

any sound_isplaying(any argument0) {
	return audio_is_playing(argument0);
}

}  // namespace minit
