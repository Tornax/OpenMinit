#include "minit/game.h"

namespace minit {

void draw_text_outline_scaled(any argument0, any argument1, any argument2) {
	var scale = 2;
	var buffer = scale;
	var originX = argument0 * scale;
	var originY = argument1 * scale;
	var text = argument2;
	ensureTextSurface();
	surface_set_target(UberCont.textSurface);
	draw_set_valign(fa_top);
	draw_set_color(c_black);
	draw_text(originX + buffer, originY, string_hash_to_newline(text));
	draw_text(originX - buffer, originY, string_hash_to_newline(text));
	draw_text(originX, originY + buffer, string_hash_to_newline(text));
	draw_text(originX, originY - buffer, string_hash_to_newline(text));
	draw_set_color(c_white);
	draw_text(originX, originY, string_hash_to_newline(text));
	surface_reset_target();
}

}  // namespace minit
