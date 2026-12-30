#include "minit/game.h"

namespace minit {

void scrDrawNPCText(any argument0, any argument1, any argument2) {
	var originX = argument0;
	var originY = argument1;
	var text = argument2;
	draw_set_color(c_white);
	if (self.talk == 1) {
		self.w = string_width(string_hash_to_newline(argument2)) / 2;
		self.h = string_height(string_hash_to_newline(argument2)) / 2;
	} else if (self.w > 0 || self.h > 0) {
		if (self.w > 4) {
			self.w -= 16;
		} else {
			self.w = 4;
		}
		if (self.h > 4) {
			self.h -= 16;
		} else {
			self.h = 4;
		}
		if (self.w == 4 && self.h == 4) {
			self.w = 0;
			self.h = 0;
		}
	}
	if (self.w > 0 || self.h > 0) {
		var px = argument0;
		if (argument0 - self.w / 2 - 3 < 3) {
			argument0 = 3 + self.w / 2 + 3;
		}
		if (argument0 + self.w / 2 + 3 > room_width - 3) {
			argument0 = room_width - 3 - self.w / 2 - 3;
		}
		if (argument1 - 6 - self.h < 3) {
			argument1 = 9 + self.h;
		}
		draw_set_color(c_black);
		scrDrawNPCText9slice(argument0 - self.w / 2 - 3, argument1 - 6 - self.h, self.w + 6, self.h + 5);
		if (self.talk == 1) {
			ensureTextSurface();
			surface_set_target(UberCont.textSurface);
			draw_sprite_ext(sprTextPointer, 0, px * 2, (argument1 - 2) * 2, 2, 2, 0, c_white, 1);
			surface_reset_target();
			draw_set_halign(fa_left);
			draw_text_scaled(argument0 - self.w / 2, argument1 - 3 - self.h, string_hash_to_newline(argument2));
		}
	}
}

}  // namespace minit
