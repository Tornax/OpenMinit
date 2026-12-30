#include "minit/game.h"
#include "objects/Sparkle.h"

namespace minit {

void scrDrawInventory() {
	var fntOffset = getFontBuffer() - 2;
	draw_set_color(c_black);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0), false);
	draw_set_halign(fa_center);
	draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 100, scrLine(84));
	draw_set_halign(fa_left);
	if (UberCont.coins > 0) {
		UberCont.showcoin = 480;
	}
	scrDrawHUD();
	var dir = 0;
	if (self.maxselect == 0) {
		draw_set_halign(fa_center);
		draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 28, scrLine(90));
	}
	for (int count = repeats(self.maxselect); count > 0; count--) {
		draw_sprite_scaled(self.item_spr[self.myitem[dir]], -1, __view_get(VIEW_X, 0) - 8 + __view_get(VIEW_W, 0) / 2 + (dir - self.select) * 32, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - self.addy[dir]);
		if (dir == self.select && random(30) < 1) {
			var roll = random(16);
			instance_create(__view_get(VIEW_X, 0) - 8 + __view_get(VIEW_W, 0) / 2 + (dir - self.select) * 32 + random(16), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - self.addy[dir] + roll, Sparkle);
		}
		if (self.select == dir) {
			ensureTextSurface();
			surface_set_target(UberCont.textSurface);
			draw_hudrect_9slice((__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2 - string_width(string_hash_to_newline(self.item_nam[self.myitem[dir]])) / 2 / 2 - 5) * 2, (__view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 32 + fntOffset) * 2, (string_width(string_hash_to_newline(self.item_nam[self.myitem[dir]])) / 2 + 8) * 2, (15 - fntOffset) * 2);
			surface_reset_target();
			draw_set_halign(fa_center);
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 - 28 + fntOffset, self.item_nam[self.myitem[dir]]);
			draw_text_outline_scaled(__view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) / 2 + 30 + fntOffset, self.item_txt[self.myitem[dir]]);
			if (self.addy[dir] < 10) {
				self.addy[dir] += 2;
			}
		} else if (self.addy[dir] > 0) {
			self.addy[dir] -= 2;
		}
		dir += 1;
	}
	for (auto& self : with<objects::Sparkle>()) {
		draw_self();
	}
}

}  // namespace minit
