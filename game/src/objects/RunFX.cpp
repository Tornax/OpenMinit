#include "minit/game.h"
#include "objects/RunFX.h"

namespace minit {

void gml_Object_RunFX_Alarm_0(objects::RunFX& self) {
	action_kill_object();
}

void gml_Object_RunFX_Create_0(objects::RunFX& self) {
	self.alarm[0] = 30;
	self.image_speed = 0;
}

void gml_Object_RunFX_Draw_0(objects::RunFX& self) {
	draw_set_blend_mode(bm_add);
	draw_self();
	draw_set_blend_mode(bm_normal);
}

void gml_Object_RunFX_PreCreate_0(objects::RunFX& self) {
	event_inherited();
}

}  // namespace minit
