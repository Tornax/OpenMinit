#include "minit/game.h"
#include "objects/DesertRockFade.h"

namespace minit {

void gml_Object_DesertRockFade_Create_0(objects::DesertRockFade& self) {
	self.image_speed = 0.25;
}

void gml_Object_DesertRockFade_Other_7(objects::DesertRockFade& self) {
	action_kill_object();
}

void gml_Object_DesertRockFade_PreCreate_0(objects::DesertRockFade& self) {
	event_inherited();
}

}  // namespace minit
