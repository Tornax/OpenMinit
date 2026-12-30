#include "minit/game.h"

namespace minit {

void scrDrawConfirm() {
	draw_set_color(c_white);
	draw_set_halign(fa_center);
	draw_text_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, 10, string_hash_to_newline(scrLine(4)));
	draw_set_halign(fa_left);
	self.text[0] = scrLine(646);
	self.text[1] = scrLine(645);
	var dir = 0;
	for (int count = repeats(2); count > 0; count--) {
		self.wid = max(80, string_width(string_hash_to_newline(self.text[dir])) / 2 + 16);
		if (self.sure == dir) {
			draw_set_color(c_black);
			draw_hudrect_inv_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 40 + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 32 + dir * 16 + self.logoy, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 40 + self.wid + self.addx[dir]);
			if (self.addx[dir] < 10) {
				self.addx[dir] += 2;
			}
		} else {
			if (self.addx[dir] > 0) {
				self.addx[dir] -= 2;
			}
			draw_set_color(c_white);
			draw_hudrect_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 40 + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 32 + dir * 16 + self.logoy, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 40 + self.wid + self.addx[dir]);
		}
		draw_text_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 32 + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 28 + dir * 16 + self.logoy, string_hash_to_newline(self.text[dir]));
		dir += 1;
	}
	draw_set_halign(fa_center);
	draw_set_color(c_white);
	draw_text_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + 28, string_hash_to_newline(scrLine(644)));
}

}  // namespace minit
