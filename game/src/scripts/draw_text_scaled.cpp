#include "minit/game.h"

namespace minit {

void draw_text_scaled(any argument0, any argument1, any argument2) {
	var originX = argument0 * 2;
	var originY = argument1 * 2;
	var text = argument2;
	ensureTextSurface();
	surface_set_target(UberCont.textSurface);
	draw_text(originX, originY, text);
	surface_reset_target();
}

}  // namespace minit
