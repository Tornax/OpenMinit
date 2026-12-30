#include "minit/game.h"

namespace minit {

void sleep(any argument0) {
	if (UberCont.set_freeze == 1) {
		scrMusicPause();
		var time = get_timer() / 1000;
		while (get_timer() / 1000 - time < argument0) {
		}
		scrMusicContinue();
	}
}

}  // namespace minit
