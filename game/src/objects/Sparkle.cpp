#include "minit/game.h"
#include "objects/Sparkle.h"

namespace minit {

void gml_Object_Sparkle_Create_0(objects::Sparkle& self) {
	self.image_speed = 0.2;
}

void gml_Object_Sparkle_Other_7(objects::Sparkle& self) {
	action_kill_object();
}

void gml_Object_Sparkle_PreCreate_0(objects::Sparkle& self) {
	event_inherited();
}

}  // namespace minit
