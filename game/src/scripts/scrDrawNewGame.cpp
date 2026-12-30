#include "minit/game.h"

namespace minit {

void scrDrawNewGame() {
	var dir = 0;
	var fntOffset = getFontBuffer() - 2;
	draw_set_color(c_white);
	draw_set_halign(fa_center);
	draw_text_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, 10, string_hash_to_newline(scrLine(198)));
	draw_set_halign(fa_left);
	for (int count = repeats(self.maxnewg + 1); count > 0; count--) {
		self.wid = max(100, string_width(string_hash_to_newline(self.newg_text[dir])) / 2 + 16);
		if (self.option == dir) {
			draw_set_color(c_black);
			draw_hudrect_inv_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 50 + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 32 + dir * 16 + self.logoy, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 50 + self.wid + self.addx[dir]);
			if (self.addx[dir] < 10) {
				self.addx[dir] += 2;
			}
		} else {
			if (self.addx[dir] > 0) {
				self.addx[dir] -= 2;
			}
			draw_set_color(c_white);
			draw_hudrect_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 50 + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 32 + dir * 16 + self.logoy, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 50 + self.wid + self.addx[dir]);
		}
		draw_text_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 42 + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 28 + dir * 16 + self.logoy + fntOffset, string_hash_to_newline(self.newg_text[dir]));
		if (self.option == dir) {
			draw_set_halign(fa_center);
			draw_set_color(c_white);
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 16, self.newg_expl[dir]);
			draw_set_halign(fa_left);
		}
		dir += 1;
	}
}

}  // namespace minit
