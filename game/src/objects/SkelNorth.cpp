#include "minit/game.h"
#include "objects/SkelNorth.h"

namespace minit {

void gml_Object_SkelNorth_Create_0(objects::SkelNorth& self) {
	self.direction = 90;
}

void gml_Object_SkelNorth_PreCreate_0(objects::SkelNorth& self) {
	event_inherited();
}

}  // namespace minit
