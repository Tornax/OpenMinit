#include "minit/game.h"
#include "objects/SkelEast.h"

namespace minit {

void gml_Object_SkelEast_Create_0(objects::SkelEast& self) {
	self.direction = 0;
}

void gml_Object_SkelEast_PreCreate_0(objects::SkelEast& self) {
	event_inherited();
}

}  // namespace minit
