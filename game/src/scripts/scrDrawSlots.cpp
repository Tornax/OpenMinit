#include "minit/game.h"

namespace minit {

void scrDrawSlots() {
	var tx;
	var fntOffset = getFontBuffer() - 2;
	draw_set_color(c_white);
	draw_set_halign(fa_center);
	if (self.wantcontinue == 0) {
		draw_text_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, 10, string_hash_to_newline(scrLine(4)));
	} else {
		draw_text_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, 10, string_hash_to_newline(scrLine(3)));
	}
	draw_set_halign(fa_left);
	var dir = 0;
	for (int count = repeats(self.maxslot + 1); count > 0; count--) {
		var w = 100;
		self.h = 36;
		var myx = __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + self.addx[dir];
		var myy = __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 + dir * 40 + self.logoy - self.h * 1.5;
		if (self.slot == dir) {
			ensureTextSurface();
			surface_set_target(UberCont.textSurface);
			draw_hudrect_inv_9slice((myx - w) * 2, myy * 2, w * 2 * 2, self.h * 2);
			surface_reset_target();
			if (self.addx[dir] < 10) {
				self.addx[dir] += 2;
			}
		} else {
			ensureTextSurface();
			surface_set_target(UberCont.textSurface);
			draw_hudrect_9slice((myx - w) * 2, myy * 2, w * 2 * 2, self.h * 2);
			surface_reset_target();
			if (self.addx[dir] > 0) {
				self.addx[dir] -= 2;
			}
		}
		if (self.slot == dir) {
			draw_set_color(c_black);
		} else {
			draw_set_color(c_white);
		}
		draw_set_halign(fa_left);
		if (scrGetValueFromSlot(dir, "slotIsEmpty")) {
			draw_text_scaled(myx - w + 4, myy + 5, string_hash_to_newline(scrLine(14)));
		} else {
			draw_text_scaled(myx - w + 4, myy + 5 + fntOffset, string_hash_to_newline(scrLine(self.slotmode[dir])));
			draw_set_halign(fa_right);
			draw_text_scaled(myx + w - 4, myy + 5 + fntOffset, string_hash_to_newline(string(self.slotperc[dir]) + "%"));
			draw_sprite(sprHouseIcons, self.slothome[dir], myx + w - 4 - 18, myy + self.h - 4 - 18);
			var dix = 0;
			var hx = myx - w + 4;
			var hy = myy + 12;
			for (int count = repeats(self.slothpup[dir]); count > 0; count--) {
				ensureTextSurface();
				surface_set_target(UberCont.textSurface);
				draw_sprite_ext(sprHUDHeart, 0, (hx + dix * 12) * 2, hy * 2, 2, 2, 0, c_white, 1);
				surface_reset_target();
				dix += 1;
			}
			var sr = 0;
			if (scrGetValueFromSlot(dir, "speedrunmode") && scrGetValueFromSlot(dir, "mary") != 1) {
				sr = 1;
				ensureTextSurface();
				surface_set_target(UberCont.textSurface);
				draw_sprite_ext(sprHUDSpeedrun, 0, (hx + dix * 12 + 2) * 2, (hy + 2) * 2, 2, 2, 0, c_white, 1);
				surface_reset_target();
			}
			if (scrGetValueFromSlot(dir, "quest_win")) {
				ensureTextSurface();
			}
			surface_set_target(UberCont.textSurface);
			draw_sprite_ext(sprHUDWin, 0, (hx + (dix + sr) * 12 + 2) * 2, (hy + 2) * 2, 2, 2, 0, c_white, 1);
			surface_reset_target();
		}
		if (self.slot == dir) {
			draw_set_halign(fa_center);
			if (self.wantcontinue == 1) {
				tx = scrLine(193);
			} else if (scrGetValueFromSlot(dir, "slotIsEmpty")) {
				tx = scrLine(194);
			} else {
				tx = scrLine(195);
			}
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 16, tx);
			draw_set_halign(fa_left);
		}
		dir += 1;
	}
}

}  // namespace minit
