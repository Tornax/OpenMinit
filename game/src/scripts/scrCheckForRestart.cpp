#include "minit/game.h"

namespace minit {

void scrCheckForRestart() {
	if (gamepad_button_check(0, gp_face2)) {
		game_restart();
	}
	if (gamepad_button_check(1, gp_face2)) {
		game_restart();
	}
	if (gamepad_button_check(2, gp_face2)) {
		game_restart();
	}
	if (gamepad_button_check(3, gp_face2)) {
		game_restart();
	}
}

}  // namespace minit
