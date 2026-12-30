#include "minit/game.h"
#include "objects/SinkSword.h"

namespace minit {

void gml_Object_SinkSword_Create_0(objects::SinkSword& self) {
	self.vspeed = 0.8;
	self.image_angle = 20;
}

void gml_Object_SinkSword_PreCreate_0(objects::SinkSword& self) {
	event_inherited();
}

void gml_Object_SinkSword_Step_0(objects::SinkSword& self) {
	self.image_angle += 0.1;
}

}  // namespace minit
