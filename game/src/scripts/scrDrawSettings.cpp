#include "minit/game.h"

namespace minit {

void scrDrawSettings() {
	var dir = 0;
	var fntOffset = getFontBuffer() - 2;
	draw_set_color(c_white);
	draw_set_halign(fa_center);
	draw_text_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, 10, string_hash_to_newline(scrLine(5)));
	draw_set_halign(fa_left);
	for (int count = repeats(self.maxsetting + 1); count > 0; count--) {
		self.widA = max(120, string_width(string_hash_to_newline(self.smen_name[dir])) / 2 + 16);
		if (self.smen_ID[dir] == "FREEZE FRAMES") {
			self.widB = max(50, string_width(string_hash_to_newline(scrOnOff(UberCont.set_freeze))) / 2 + 16);
		} else if (self.smen_ID[dir] == "VEGAN") {
			self.widB = max(50, string_width(string_hash_to_newline(scrOnOff(UberCont.set_veg))) / 2 + 16);
		} else {
			self.widB = 50;
		}
		if (self.option == dir) {
			draw_set_color(c_black);
			draw_hudrect_inv_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 30 - self.widA + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 96 + dir * 16 + self.logoy, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 30 + self.addx[dir]);
			if (self.smen_ID[dir] != "CONTROLS" && self.smen_ID[dir] != "LANGUAGE" && self.smen_ID[dir] != "DELETE DATA") {
				draw_hudrect_inv_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 40 + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 96 + dir * 16 + self.logoy, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 40 + self.widB + self.addx[dir]);
			}
			if (self.addx[dir] < 10) {
				self.addx[dir] += 2;
			}
		} else {
			if (self.addx[dir] > 0) {
				self.addx[dir] -= 2;
			}
			draw_set_color(c_white);
			draw_hudrect_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 30 - self.widA + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 96 + dir * 16 + self.logoy, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 30 + self.addx[dir]);
			if (self.smen_ID[dir] != "CONTROLS" && self.smen_ID[dir] != "LANGUAGE" && self.smen_ID[dir] != "DELETE DATA") {
				draw_hudrect_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 40 + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 96 + dir * 16 + self.logoy, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 40 + self.widB + self.addx[dir]);
			}
		}
		draw_text_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 82 - (self.widA - 120) + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 92 + dir * 16 + self.logoy + fntOffset, string_hash_to_newline(self.smen_name[dir]));
		var tx = __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 48 + self.addx[dir];
		var ty = __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 92 + dir * 16 + self.logoy + fntOffset;
		if (self.option == dir) {
			draw_set_color(c_black);
		} else {
			draw_set_color(c_white);
		}
		if (self.smen_ID[dir] == "FULL SCREEN") {
			draw_text_scaled(tx, ty, string_hash_to_newline(scrOnOff(UberCont.set_fullscreen)));
		} else if (self.smen_ID[dir] == "DARKNESS") {
			draw_text_scaled(tx, ty, string_hash_to_newline(string(round(UberCont.set_dark * 100)) + "%"));
		} else if (self.smen_ID[dir] == "BRIGHTNESS") {
			draw_text_scaled(tx, ty, string_hash_to_newline(string(round(UberCont.set_light * 100)) + "%"));
		} else if (self.smen_ID[dir] == "MUSIC VOLUME") {
			draw_text_scaled(tx, ty, string_hash_to_newline(string(round(UberCont.set_musvol * 100)) + "%"));
		} else if (self.smen_ID[dir] == "SFX VOLUME") {
			draw_text_scaled(tx, ty, string_hash_to_newline(string(round(UberCont.set_sfxvol * 100)) + "%"));
		} else if (self.smen_ID[dir] == "FREEZE FRAMES") {
			draw_text_scaled(tx, ty, string_hash_to_newline(scrOnOff(UberCont.set_freeze)));
		} else if (self.smen_ID[dir] == "SCREEN SHAKE") {
			draw_text_scaled(tx - __view_get(VIEW_X, 0), ty - __view_get(VIEW_Y, 0), string_hash_to_newline(string(round(UberCont.set_shake * 100)) + "%"));
		} else if (self.smen_ID[dir] == "CONTROLS") {
			draw_text_scaled(tx, ty, string_hash_to_newline(""));
		} else if (self.smen_ID[dir] == "LANGUAGE") {
			var rx = __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 40 + self.addx[dir] + 5;
			var ry = __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 96 + dir * 16 + self.logoy + 1;
			var rw = string_width(string_hash_to_newline(scrLine(1))) / 2 + 6;
			var rh = string_height(string_hash_to_newline(scrLine(1))) / 2 + 5 + fntOffset;
			var lo = -5;
			scrDrawNPCText9slice(rx + lo, ry, rw, rh);
			draw_sprite_scaled(sprTextPointer, 0, rx + lo + rw / 2, ry + rh - 1);
			draw_set_color(c_black);
			draw_text_scaled(tx + lo, ty, string_hash_to_newline(scrLine(1)));
		} else if (self.smen_ID[dir] == "VEGAN") {
			draw_text_scaled(tx, ty, string_hash_to_newline(scrOnOff(UberCont.set_veg)));
		} else if (self.smen_ID[dir] == "SPEEDRUN") {
			draw_text_scaled(tx, ty, scrOnOff(UberCont.set_speedrun));
		} else if (self.smen_ID[dir] == "DELETE DATA") {
			draw_text_scaled(tx, ty, string_hash_to_newline(""));
		}
		if (self.option == dir) {
			draw_set_halign(fa_center);
			draw_set_color(c_white);
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 8 - string_height(string_hash_to_newline(self.smen_text[dir])) / 2, self.smen_text[dir]);
			draw_set_halign(fa_left);
		}
		dir += 1;
	}
}

}  // namespace minit
