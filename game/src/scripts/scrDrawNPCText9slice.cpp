#include "minit/game.h"

namespace minit {

void scrDrawNPCText9slice(any argument0, any argument1, any argument2, any argument3) {
	self.originX = argument0 * 2;
	self.originY = argument1 * 2;
	self.width = argument2 * 2;
	self.height = argument3 * 2;
	self.borderWidth = sprite_get_width(sprNPCText9Slice);
	self.borderHeight = sprite_get_height(sprNPCText9Slice);
	self.xScale = (self.width - self.borderWidth * 2) / self.borderWidth;
	self.yScale = (self.height - self.borderHeight * 2) / self.borderHeight;
	ensureTextSurface();
	surface_set_target(UberCont.textSurface);
	draw_sprite(sprNPCText9Slice, 0, self.originX, self.originY);
	draw_sprite_ext(sprNPCText9Slice, 1, self.originX + self.borderWidth, self.originY, self.xScale, 1, 0, c_white, 1);
	draw_sprite(sprNPCText9Slice, 2, self.originX + self.width - self.borderWidth, self.originY);
	draw_sprite_ext(sprNPCText9Slice, 3, self.originX, self.originY + self.borderHeight, 1, self.yScale, 0, c_white, 1);
	draw_sprite_ext(sprNPCText9Slice, 4, self.originX + self.borderWidth, self.originY + self.borderHeight, self.xScale, self.yScale, 0, c_white, 1);
	draw_sprite_ext(sprNPCText9Slice, 5, self.originX + self.width - self.borderWidth, self.originY + self.borderHeight, 1, self.yScale, 0, c_white, 1);
	draw_sprite(sprNPCText9Slice, 6, self.originX, self.originY + self.height - self.borderHeight);
	draw_sprite_ext(sprNPCText9Slice, 7, self.originX + self.borderWidth, self.originY + self.height - self.borderHeight, self.xScale, 1, 0, c_white, 1);
	draw_sprite(sprNPCText9Slice, 8, self.originX + self.width - self.borderWidth, self.originY + self.height - self.borderHeight);
	surface_reset_target();
}

}  // namespace minit
