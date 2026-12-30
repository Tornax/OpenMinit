#include "minit/game.h"
#include "objects/Splash.h"

namespace minit {

void gml_Object_Splash_Create_0(objects::Splash& self) {
	self.image_speed = 0.2;
	self.image_xscale = choose(1, -1);
	self.sprite_index = choose(sprSplash1, sprSplash2, sprSplash3);
}

void gml_Object_Splash_Other_7(objects::Splash& self) {
	action_kill_object();
}

void gml_Object_Splash_PreCreate_0(objects::Splash& self) {
	event_inherited();
}

}  // namespace minit
