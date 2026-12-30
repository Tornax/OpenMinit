#include "minit/game.h"
#include "objects/WashN.h"

namespace minit {

void gml_Object_WashN_Create_0(objects::WashN& self) {
	event_inherited();
	self.direction = 270;
}

void gml_Object_WashN_PreCreate_0(objects::WashN& self) {
	event_inherited();
}

}  // namespace minit
