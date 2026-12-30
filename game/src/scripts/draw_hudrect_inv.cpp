#include "minit/game.h"

namespace minit {

void draw_hudrect_inv(any argument0, any argument1, any argument2) {
	draw_sprite(sprHUDRectInv, 0, argument0, argument1);
	draw_sprite_ext(sprHUDRectInv, 1, argument0 + 2, argument1, (argument2 - argument0 - 4) / 2, 1, 0, c_white, 1);
	draw_sprite(sprHUDRectInv, 2, argument2 - 2, argument1);
}

}  // namespace minit
