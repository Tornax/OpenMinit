#include "minit/game.h"
#include "objects/SmallSmokeFX.h"

namespace minit {

void gml_Object_SmallSmokeFX_Create_0(objects::SmallSmokeFX& self) {
	self.image_speed = 0.1;
	self.image_angle = choose(0, 90, 180, 270);
	self.image_xscale = choose(1, -1);
	self.image_yscale = choose(1, -1);
	var roll = random(0.2);
	motion_add(random(360), roll);
}

void gml_Object_SmallSmokeFX_Other_7(objects::SmallSmokeFX& self) {
	action_kill_object();
}

void gml_Object_SmallSmokeFX_PreCreate_0(objects::SmallSmokeFX& self) {
	event_inherited();
}

}  // namespace minit
