#include "minit/game.h"

namespace minit {

void scrDrawStats() {
	var dir = 0;
	var item = 0;
	var coin = 0;
	var hpup = 0;
	for (int count = repeats(16); count > 0; count--) {
		item += UberCont.item_got[dir];
		hpup += UberCont.hpup_got[dir];
		coin += UberCont.coin_got[dir];
		dir += 1;
	}
	var txt = scrLine(157) + string(item) + "/" + string(UberCont.total_item) + "#" + scrLine(157) + string(coin) + "/" + string(UberCont.total_coin) + "#" + scrLine(157) + string(hpup) + "/" + string(UberCont.total_hpup) + "#" + scrLine(157) + string(UberCont.runs);
	draw_set_halign(fa_left);
	draw_set_color(c_white);
	draw_text_scaled(__view_get(VIEW_X, 0) + 16, __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - 56, string_hash_to_newline(txt));
	var dix = 0;
	var diy = 0;
	dir = 0;
	for (int count = repeats(8); count > 0; count--) {
		for (int count = repeats(2); count > 0; count--) {
			if (UberCont.item_got[dir] == 1) {
				draw_sprite(UberCont.item_spr[dir], -1, __view_get(VIEW_X, 0) + 16 + dix * 16, __view_get(VIEW_Y, 0) + 48 + diy * 16);
			} else {
				draw_sprite(sprNoItem, -1, __view_get(VIEW_X, 0) + 16 + dix * 16, __view_get(VIEW_Y, 0) + 48 + diy * 16);
			}
			dir += 1;
			dix += 1;
		}
		dix = 0;
		diy += 1;
	}
}

}  // namespace minit
