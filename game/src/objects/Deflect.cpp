#include "minit/game.h"
#include "objects/Deflect.h"

namespace minit {

void gml_Object_Deflect_Create_0(objects::Deflect& self) {
	self.image_speed = 0.5;
	self.image_angle = choose(0, 90, 180, 270);
	self.image_xscale = choose(1, -1);
	self.image_yscale = choose(1, -1);
}

void gml_Object_Deflect_Other_7(objects::Deflect& self) {
	action_kill_object();
}

void gml_Object_Deflect_PreCreate_0(objects::Deflect& self) {
	event_inherited();
}

}  // namespace minit
