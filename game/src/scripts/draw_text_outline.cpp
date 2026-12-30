#include "minit/game.h"

namespace minit {

void draw_text_outline(any argument0, any argument1, any argument2) {
	var buffer = 2;
	draw_set_valign(fa_top);
	draw_set_color(c_black);
	draw_text(argument0 + buffer, argument1, string_hash_to_newline(argument2));
	draw_text(argument0 - buffer, argument1, string_hash_to_newline(argument2));
	draw_text(argument0, argument1 + buffer, string_hash_to_newline(argument2));
	draw_text(argument0, argument1 - buffer, string_hash_to_newline(argument2));
	draw_set_color(c_white);
	draw_text(argument0, argument1, string_hash_to_newline(argument2));
}

}  // namespace minit
