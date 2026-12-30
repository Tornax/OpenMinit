#include "minit/game.h"

namespace minit {

void scrDrawDebugText(any argument0, any argument1, any argument2) {
	draw_set_color(c_white);
	self.w = string_width(string_hash_to_newline(argument2));
	self.h = string_height(string_hash_to_newline(argument2));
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
		scrDrawNPCText9slice(argument0 - self.w / 2 - 3, argument1 - 6 - self.h, self.w + 6, self.h + 5);
		draw_set_font(UberCont.font);
		draw_set_halign(fa_left);
		draw_set_color(c_black);
		draw_text_scaled(argument0 - self.w / 2, argument1 - 3 - self.h, string_hash_to_newline(argument2));
	}
}

}  // namespace minit
