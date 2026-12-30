#include "minit/game.h"
#include "objects/ComputerExplos.h"
#include "objects/Invert.h"
#include "objects/Player.h"

namespace minit {

void gml_Object_Invert_Alarm_0(objects::Invert& self) {
	instance_create(Player.x, Player.y, ItemCurse);
	self.alarm[1] = 120;
	for (auto& self : with<objects::ComputerExplos>()) {
		instance_destroy();
	}
}

void gml_Object_Invert_Alarm_1(objects::Invert& self) {
	for (auto& self : with<objects::Player>()) {
		motion_add(point_direction(Badguy.x, Badguy.y, Player.x, Player.y), 2);
		self.my_health = 0;
	}
	GameCont.time = 0;
}

void gml_Object_Invert_Draw_0(objects::Invert& self) {
	draw_set_color(c_white);
	draw_set_blend_mode_ext(bm_inv_dest_color, bm_inv_src_alpha);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0), false);
	draw_set_blend_mode(bm_normal);
}

void gml_Object_Invert_PreCreate_0(objects::Invert& self) {
	event_inherited();
}

void gml_Object_Invert_Step_0(objects::Invert& self) {
	for (auto& self : with<objects::Player>()) {
		self.hurt = 25;
		self.speed = 0;
		self.x = other.x;
		self.y = other.y;
		instance_create(self.x, self.y, MagicFX);
	}
	if (instance_exists(InvertRing)) {
		self.alarm[0] = 2;
	}
}

}  // namespace minit
