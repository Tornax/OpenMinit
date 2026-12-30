#include "minit/game.h"
#include "objects/UberCont.h"

namespace minit {

void scrControlsChange() {
	if (self.changecont == 0) {
		if (key_press(UberCont.key_sout)) {
			snd_play(sndMenuChange);
			if (self.option < self.maxcontrol) {
				self.option += 1;
			} else {
				self.option = 0;
			}
		}
		if (key_press(UberCont.key_nort)) {
			snd_play(sndMenuChange);
			if (self.option > 0) {
				self.option -= 1;
			} else {
				self.option = self.maxcontrol;
			}
		}
		if (key_release(UberCont.key_attk) && self.controlsType == UberCont.usesgamepad) {
			self.changecont = 1;
			if (self.cont_ID[self.option] == "RESET") {
				for (auto& self : with<objects::UberCont>()) {
					self.key[BIND_UP] = self.defaultkey[BIND_UP];
					self.key[BIND_DOWN] = self.defaultkey[BIND_DOWN];
					self.key[BIND_RIGHT] = self.defaultkey[BIND_RIGHT];
					self.key[BIND_LEFT] = self.defaultkey[BIND_LEFT];
					self.key[BIND_USE] = self.defaultkey[BIND_USE];
					self.key[BIND_RETRY] = self.defaultkey[BIND_RETRY];
					self.key[BIND_PAUSE] = self.defaultkey[BIND_PAUSE];
					self.button[BIND_UP] = self.defaultbutton[BIND_UP];
					self.button[BIND_DOWN] = self.defaultbutton[BIND_DOWN];
					self.button[BIND_RIGHT] = self.defaultbutton[BIND_RIGHT];
					self.button[BIND_LEFT] = self.defaultbutton[BIND_LEFT];
					self.button[BIND_USE] = self.defaultbutton[BIND_USE];
					self.button[BIND_RETRY] = self.defaultbutton[BIND_RETRY];
					self.button[BIND_PAUSE] = self.defaultbutton[BIND_PAUSE];
					self.specialDefault[BIND_UP] = 1;
					self.specialDefault[BIND_DOWN] = 1;
					self.specialDefault[BIND_RIGHT] = 1;
					self.specialDefault[BIND_LEFT] = 1;
					self.specialDefault[BIND_USE] = 1;
					self.specialDefault[BIND_RETRY] = 1;
					self.specialDefault[BIND_PAUSE] = 1;
				}
				self.changecont = 0;
			}
		}
	} else {
		var btn = scrGetAssignedButton(self.cont_ID[self.option]);
		if (self.controlsType) {
			self.changecont = scrButtonChange(btn);
		} else if (keyboard_check_released(vk_anykey)) {
			var keyFree = 1;
			for (self.i = 0; self.i < array_length_1d(UberCont.key); self.i++) {
				if (keyboard_lastkey == UberCont.key[self.i]) {
					keyFree = keyboard_lastkey == UberCont.key[btn];
				}
			}
			if (keyFree) {
				handleSpecialKeys(keyboard_lastkey);
				UberCont.key[btn] = keyboard_lastkey;
				self.changecont = 0;
			}
		}
	}
}

}  // namespace minit
