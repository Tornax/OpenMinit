#include "minit/game.h"

namespace minit {

any scrEngagementPrompt() {
	if (!UberCont.console) {
		if (key_press(UberCont.key_attk) || key_press(UberCont.key_paus)) {
			return 0;
		}
	}
	for (self.gamepadCounter = 0; self.gamepadCounter <= 8; self.gamepadCounter++) {
		if (gamepad_button_check(self.gamepadCounter, UberCont.button[BIND_USE]) || gamepad_button_check(self.gamepadCounter, UberCont.button[BIND_PAUSE])) {
			return self.gamepadCounter;
		}
	}
	return -1;
}

}  // namespace minit
