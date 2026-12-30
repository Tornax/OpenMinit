#include "minit/game.h"
#include "objects/DemoSign.h"

namespace minit {

void gml_Object_DemoSign_Create_0(objects::DemoSign& self) {
	self.image_speed = 0;
	self.image_index = UberCont.demosign;
}

void gml_Object_DemoSign_PreCreate_0(objects::DemoSign& self) {
	event_inherited();
}

}  // namespace minit
