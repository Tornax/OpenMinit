#include "minit/game.h"
#include "objects/WashW.h"

namespace minit {

void gml_Object_WashW_Create_0(objects::WashW& self) {
	event_inherited();
	self.direction = 0;
}

void gml_Object_WashW_PreCreate_0(objects::WashW& self) {
	event_inherited();
}

}  // namespace minit
