#include "minit/game.h"
#include "objects/SkelWest.h"

namespace minit {

void gml_Object_SkelWest_Create_0(objects::SkelWest& self) {
	self.direction = 180;
}

void gml_Object_SkelWest_PreCreate_0(objects::SkelWest& self) {
	event_inherited();
}

}  // namespace minit
