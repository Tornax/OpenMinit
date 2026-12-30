#include "minit/game.h"

namespace minit {

void scrDrawControls() {
	var btnWidth;
	var spr;
	// Declared in the original but never used, name lost
	var unused;
	var dir = 0;
	var fntOffset = getFontBuffer() - 2;
	for (int count = repeats(self.maxcontrol + 1); count > 0; count--) {
		self.widA = max(120, string_width(string_hash_to_newline(self.cont_name[dir])) / 2 + 16);
		if (dir != 0) {
			if (self.controlsType) {
				if (scrButtonDisplayType(UberCont.button[scrGetAssignedButton(self.cont_ID[dir])]) == "sprite") {
					btnWidth = sprite_get_width(sprButtons);
				} else {
					btnWidth = string_width(string_hash_to_newline(scrGetButtonString(UberCont.button[scrGetAssignedButton(self.cont_ID[dir])]))) / 2;
				}
			} else {
				btnWidth = string_width(string_hash_to_newline(scrGetKey(UberCont.key[dir - 1]))) / 2;
			}
			self.widB = max(50, btnWidth + 16);
		}
		if (self.option == dir) {
			draw_set_color(c_black);
			draw_hudrect_inv_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 30 - self.widA + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 96 + dir * 16 + self.logoy, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 30 + self.addx[dir]);
			if (dir != 0) {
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
			if (dir != 0) {
				draw_hudrect_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 40 + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 96 + dir * 16 + self.logoy, __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 40 + self.widB + self.addx[dir]);
			}
		}
		draw_text_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - 82 - (self.widA - 120) + self.addx[dir], __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 92 + dir * 16 + self.logoy + fntOffset, string_hash_to_newline(self.cont_name[dir]));
		var tx = __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 + 48 + self.addx[dir];
		var ty = __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 92 + dir * 16 + self.logoy;
		self.wave += 0.05;
		if ((self.changecont == 0 || sin(self.wave) > 0 || self.option != dir) && dir != 0) {
			if (self.controlsType) {
				if (scrButtonDisplayType(UberCont.button[scrGetAssignedButton(self.cont_ID[dir])]) == "sprite") {
					if (os_type == os_ps4) {
						spr = sprButtonsPS4;
					} else if (os_type == os_tvos) {
						spr = sprButtonsSwitch;
					} else {
						spr = sprButtons;
					}
					var spriteIndex = scrButtonSpriteIndex(UberCont.button[scrGetAssignedButton(self.cont_ID[dir])]);
					ensureTextSurface();
					surface_set_target(UberCont.textSurface);
					draw_sprite_ext(spr, spriteIndex, (tx + 9) * 2, (ty - 4) * 2, 2, 2, 0, c_white, 1);
					surface_reset_target();
				} else {
					draw_text_scaled(tx, ty + fntOffset, string_hash_to_newline(scrGetButtonString(UberCont.button[scrGetAssignedButton(self.cont_ID[dir])])));
				}
			} else {
				draw_text_scaled(tx, ty + fntOffset, string_hash_to_newline(scrGetKey(UberCont.key[dir - 1])));
			}
		}
		if (self.option == dir) {
			draw_set_halign(fa_center);
			var add = "";
			if (dir > 0) {
				if (!self.controlsType) {
					add = "#" + scrLine(54) + " " + scrGetKey(UberCont.defaultkey[dir - 1]);
				}
			}
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - (8 + string_height(string_hash_to_newline(self.cont_text[dir] + string(add))) / 2) + fntOffset, self.cont_text[dir] + string(add));
			draw_set_halign(fa_left);
		}
		dir += 1;
	}
}

}  // namespace minit
