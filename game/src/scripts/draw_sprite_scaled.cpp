#include "minit/game.h"

namespace minit {

void draw_sprite_scaled(any argument0, any argument1, any argument2, any argument3) {
	var sprite = argument0;
	var index = argument1;
	var originX = argument2 * 2;
	var originY = argument3 * 2;
	ensureTextSurface();
	surface_set_target(UberCont.textSurface);
	draw_sprite_ext(sprite, index, originX, originY, 2, 2, 0, c_white, 1);
	surface_reset_target();
}

}  // namespace minit
