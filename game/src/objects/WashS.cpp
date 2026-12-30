#include "minit/game.h"
#include "objects/WashS.h"

namespace minit {

void gml_Object_WashS_Create_0(objects::WashS& self) {
	event_inherited();
	self.direction = 90;
}

void gml_Object_WashS_PreCreate_0(objects::WashS& self) {
	event_inherited();
}

}  // namespace minit
