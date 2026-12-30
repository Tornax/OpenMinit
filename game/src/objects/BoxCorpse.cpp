#include "minit/game.h"
#include "objects/BoxCorpse.h"

namespace minit {

void gml_Object_BoxCorpse_Create_0(objects::BoxCorpse& self) {
	self.image_index = random(3);
	self.image_speed = 0;
}

void gml_Object_BoxCorpse_PreCreate_0(objects::BoxCorpse& self) {
	event_inherited();
}

void gml_Object_BoxCorpse_Step_1(objects::BoxCorpse& self) {
	if (room != self.rom) {
		self.visible = false;
	} else {
		self.visible = true;
	}
	self.depth = 2;
}

}  // namespace minit
