#include "minit/game.h"

namespace minit {

void draw_hudrect_inv_scaled(any argument0, any argument1, any argument2) {
	self.scale = 2;
	var originX = argument0 * self.scale;
	var originY = argument1 * self.scale;
	var rightX = argument2 * self.scale;
	ensureTextSurface();
	surface_set_target(UberCont.textSurface);
	draw_sprite_ext(sprHUDRectInv, 0, originX, originY, self.scale, self.scale, 0, c_white, 1);
	draw_sprite_ext(sprHUDRectInv, 1, originX + 2 * self.scale, originY, (rightX - originX - 4 * self.scale) / 2, self.scale, 0, c_white, 1);
	draw_sprite_ext(sprHUDRectInv, 2, rightX - 2 * self.scale, originY, self.scale, self.scale, 0, c_white, 1);
	surface_reset_target();
}

}  // namespace minit
