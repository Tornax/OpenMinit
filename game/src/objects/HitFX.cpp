#include "minit/game.h"
#include "objects/HitFX.h"

namespace minit {

void gml_Object_HitFX_PreCreate_0(objects::HitFX& self) {
	event_inherited();
}

void gml_Object_HitFX_Step_0(objects::HitFX& self) {
	self.image_xscale += 0.1;
	self.image_yscale -= 0.08;
	if (self.image_yscale <= 0) {
		instance_destroy();
	}
}

}  // namespace minit
