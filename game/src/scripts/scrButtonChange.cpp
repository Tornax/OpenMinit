#include "minit/game.h"

namespace minit {

any scrButtonChange(any argument0) {
	var buttonIndex = argument0;
	var newButton = -1;
	var gamepad = UberCont.activeGamepad;
	if (gamepad_button_check_released(gamepad, gp_face1)) {
		newButton = gp_face1;
	}
	if (gamepad_button_check_released(gamepad, gp_face2)) {
		newButton = gp_face2;
	}
	if (gamepad_button_check_released(gamepad, gp_face3)) {
		newButton = gp_face3;
	}
	if (gamepad_button_check_released(gamepad, gp_face4)) {
		newButton = gp_face4;
	}
	if (gamepad_button_check_released(gamepad, gp_shoulderl)) {
		newButton = gp_shoulderl;
	}
	if (gamepad_button_check_released(gamepad, gp_shoulderr)) {
		newButton = gp_shoulderr;
	}
	if (gamepad_button_check_released(gamepad, gp_shoulderlb)) {
		newButton = gp_shoulderlb;
	}
	if (gamepad_button_check_released(gamepad, gp_shoulderrb)) {
		newButton = gp_shoulderrb;
	}
	var buttonFree = 1;
	for (self.i = 0; self.i < array_length_1d(UberCont.button); self.i++) {
		if (newButton == UberCont.button[self.i]) {
			buttonFree = newButton == UberCont.button[buttonIndex];
		}
	}
	if (newButton != -1 && buttonFree) {
		UberCont.button[buttonIndex] = newButton;
		return 0;
	}
	return 1;
}

}  // namespace minit
