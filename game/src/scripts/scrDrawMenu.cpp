#include "minit/game.h"

namespace minit {

void scrDrawMenu() {
	var dir = 0;
	var fntBuffer = (getFontBuffer() - 2) / 2;
	for (int count = repeats(self.maxoption + 1); count > 0; count--) {
		self.wid = max(80, string_width(string_hash_to_newline(self.option_text[dir])) / 2 + 32);
		if (self.option == dir) {
			draw_set_color(c_black);
			ensureTextSurface();
			surface_set_target(UberCont.textSurface);
			draw_hudrect_inv_9slice((__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 40 + self.addx[dir]) * 2, (__view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 32 + dir * (16 - fntBuffer) + self.logoy) * 2, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 40 + self.wid + self.addx[dir], (15 - fntBuffer) * 2);
			surface_reset_target();
			if (self.addx[dir] < 10) {
				self.addx[dir] += 2;
			}
		} else {
			if (self.addx[dir] > 0) {
				self.addx[dir] -= 2;
			}
			draw_set_color(c_white);
			ensureTextSurface();
			surface_set_target(UberCont.textSurface);
			draw_hudrect_9slice((__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 40 + self.addx[dir]) * 2, (__view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 32 + dir * (16 - fntBuffer) + self.logoy) * 2, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 40 + self.wid + self.addx[dir], (15 - fntBuffer) * 2);
			surface_reset_target();
		}
		draw_text_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 32 + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 28 + dir * (16 - fntBuffer) + self.logoy + fntBuffer, string_hash_to_newline(self.option_text[dir]));
		dir += 1;
	}
}

}  // namespace minit
