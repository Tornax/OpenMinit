#include "minit/game.h"
#include "objects/WashE.h"

namespace minit {

void gml_Object_WashE_Create_0(objects::WashE& self) {
	event_inherited();
	self.direction = 180;
}

void gml_Object_WashE_PreCreate_0(objects::WashE& self) {
	event_inherited();
}

}  // namespace minit
