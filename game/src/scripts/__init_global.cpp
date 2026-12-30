#include "minit/game.h"

namespace minit {

void __init_global() {
	layer_force_draw_depth(1, 0);
	draw_set_colour(c_black);
}

}  // namespace minit
