#include "minit/game.h"

namespace minit {

void scrKeyContInit() {
	self.key_nort = 0;
	self.key_sout = 0;
	self.key_east = 0;
	self.key_west = 0;
	self.key_attk = 0;
	self.key_dead = 0;
	self.key_paus = 0;
	self.key[BIND_UP] = vk_up;
	self.key[BIND_DOWN] = vk_down;
	self.key[BIND_RIGHT] = vk_right;
	self.key[BIND_LEFT] = vk_left;
	self.key[BIND_USE] = 'X';
	self.key[BIND_RETRY] = 'C';
	self.key[BIND_PAUSE] = 'P';
	self.defaultkey[BIND_UP] = vk_up;
	self.defaultkey[BIND_DOWN] = vk_down;
	self.defaultkey[BIND_RIGHT] = vk_right;
	self.defaultkey[BIND_LEFT] = vk_left;
	self.defaultkey[BIND_USE] = 'X';
	self.defaultkey[BIND_RETRY] = 'C';
	self.defaultkey[BIND_PAUSE] = 'P';
	self.button[BIND_UP] = gp_padu;
	self.button[BIND_DOWN] = gp_padd;
	self.button[BIND_RIGHT] = gp_padr;
	self.button[BIND_LEFT] = gp_padl;
	if (os_type == os_tvos || (os_get_language() == "ja" && os_type == os_ps4)) {
		self.button[BIND_USE] = gp_face2;
		self.button[BIND_RETRY] = gp_face1;
	} else {
		self.button[BIND_USE] = gp_face1;
		self.button[BIND_RETRY] = gp_face2;
	}
	self.button[BIND_PAUSE] = gp_start;
	self.defaultbutton[BIND_UP] = gp_padu;
	self.defaultbutton[BIND_DOWN] = gp_padd;
	self.defaultbutton[BIND_RIGHT] = gp_padr;
	self.defaultbutton[BIND_LEFT] = gp_padl;
	if (os_type == os_tvos || (os_get_language() == "ja" && os_type == os_ps4)) {
		self.defaultbutton[BIND_USE] = gp_face2;
		self.defaultbutton[BIND_RETRY] = gp_face1;
	} else {
		self.defaultbutton[BIND_USE] = gp_face1;
		self.defaultbutton[BIND_RETRY] = gp_face2;
	}
	self.defaultbutton[BIND_PAUSE] = gp_start;
	self.specialDefault[BIND_UP] = 1;
	self.specialDefault[BIND_DOWN] = 1;
	self.specialDefault[BIND_RIGHT] = 1;
	self.specialDefault[BIND_LEFT] = 1;
	self.specialDefault[BIND_USE] = 1;
	self.specialDefault[BIND_RETRY] = 1;
	self.specialDefault[BIND_PAUSE] = 1;
}

}  // namespace minit
