#include "minit/game.h"

namespace minit {

void scrKeyContStep(any argument0) {
	if (keyboard_check(self.key[BIND_UP]) || (self.specialDefault[BIND_UP] && keyboard_check(vk_up)) || gamepad_axis_value(argument0, gp_axislv) < -0.45 || gamepad_button_check(argument0, self.button[BIND_UP])) {
		if (self.key_nort == 1) {
			self.key_nort = 2;
		} else if (self.key_nort != 2) {
			self.key_nort = 1;
		}
	} else if (self.key_nort == 3) {
		self.key_nort = 0;
	} else if (self.key_nort != 0) {
		self.key_nort = 3;
	}
	if (keyboard_check(self.key[BIND_DOWN]) || (self.specialDefault[BIND_DOWN] && keyboard_check(vk_down)) || gamepad_axis_value(argument0, gp_axislv) > 0.45 || gamepad_button_check(argument0, self.button[BIND_DOWN])) {
		if (self.key_sout == 1) {
			self.key_sout = 2;
		} else if (self.key_sout != 2) {
			self.key_sout = 1;
		}
	} else if (self.key_sout == 3) {
		self.key_sout = 0;
	} else if (self.key_sout != 0) {
		self.key_sout = 3;
	}
	if (keyboard_check(self.key[BIND_RIGHT]) || (self.specialDefault[BIND_RIGHT] && keyboard_check(vk_right)) || gamepad_axis_value(argument0, gp_axislh) > 0.45 || gamepad_button_check(argument0, self.button[BIND_RIGHT])) {
		if (self.key_east == 1) {
			self.key_east = 2;
		} else if (self.key_east != 2) {
			self.key_east = 1;
		}
	} else if (self.key_east == 3) {
		self.key_east = 0;
	} else if (self.key_east != 0) {
		self.key_east = 3;
	}
	if (keyboard_check(self.key[BIND_LEFT]) || (self.specialDefault[BIND_LEFT] && keyboard_check(vk_left)) || gamepad_axis_value(argument0, gp_axislh) < -0.45 || gamepad_button_check(argument0, self.button[BIND_LEFT])) {
		if (self.key_west == 1) {
			self.key_west = 2;
		} else if (self.key_west != 2) {
			self.key_west = 1;
		}
	} else if (self.key_west == 3) {
		self.key_west = 0;
	} else if (self.key_west != 0) {
		self.key_west = 3;
	}
	if (keyboard_check(self.key[BIND_USE]) || (self.specialDefault[BIND_USE] && keyboard_check(vk_enter)) || scrButtonCheck(argument0, self.button[BIND_USE])) {
		if (self.key_attk == 1) {
			self.key_attk = 2;
		} else if (self.key_attk != 2) {
			self.key_attk = 1;
		}
	} else if (self.key_attk == 3) {
		self.key_attk = 0;
	} else if (self.key_attk != 0) {
		self.key_attk = 3;
	}
	if (keyboard_check(self.key[BIND_RETRY]) || (self.specialDefault[BIND_RETRY] && keyboard_check(vk_backspace)) || scrButtonCheck(argument0, self.button[BIND_RETRY])) {
		if (self.key_dead == 1) {
			self.key_dead = 2;
		} else if (self.key_dead != 2) {
			self.key_dead = 1;
		}
	} else if (self.key_dead == 3) {
		self.key_dead = 0;
	} else if (self.key_dead != 0) {
		self.key_dead = 3;
	}
	if (keyboard_check(self.key[BIND_PAUSE]) || (self.specialDefault[BIND_PAUSE] && keyboard_check(vk_escape)) || gamepad_button_check(argument0, self.button[BIND_PAUSE])) {
		if (self.key_paus == 1) {
			self.key_paus = 2;
		} else if (self.key_paus != 2) {
			self.key_paus = 1;
		}
	} else if (self.key_paus == 3) {
		self.key_paus = 0;
	} else if (self.key_paus != 0) {
		self.key_paus = 3;
	}
	if (gamepad_button_check(argument0, self.button[BIND_USE])) {
		UberCont.usesgamepad = 1;
	}
	if (keyboard_check(self.key[BIND_USE]) || (self.specialDefault[BIND_USE] && keyboard_check(vk_enter))) {
		UberCont.usesgamepad = 0;
	}
	if (UberCont.console) {
		UberCont.usesgamepad = 1;
	}
}

}  // namespace minit
