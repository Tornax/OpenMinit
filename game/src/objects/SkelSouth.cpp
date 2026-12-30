#include "minit/game.h"
#include "objects/SkelSouth.h"

namespace minit {

void gml_Object_SkelSouth_Create_0(objects::SkelSouth& self) {
	self.direction = 270;
}

void gml_Object_SkelSouth_PreCreate_0(objects::SkelSouth& self) {
	event_inherited();
}

}  // namespace minit
