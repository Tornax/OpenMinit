#include "minit/game.h"
#include "objects/InvertRing.h"

namespace minit {

void gml_Object_InvertRing_Draw_0(objects::InvertRing& self) {
	draw_set_color(c_white);
	draw_set_blend_mode_ext(bm_inv_dest_color, bm_inv_src_alpha);
	draw_circle(self.x, self.y, self.size, 0);
	draw_set_blend_mode(bm_normal);
}

void gml_Object_InvertRing_PreCreate_0(objects::InvertRing& self) {
	event_inherited();
}

void gml_Object_InvertRing_Step_0(objects::InvertRing& self) {
	if (self.size > 0) {
		self.size -= 4;
	} else {
		instance_destroy();
	}
}

}  // namespace minit
