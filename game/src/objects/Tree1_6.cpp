#include "minit/game.h"
#include "objects/Tree1_6.h"

namespace minit {

void gml_Object_Tree1_6_Create_0(objects::Tree1_6& self) {
	self.height = 6;
	self.type = 1;
	event_inherited();
}

void gml_Object_Tree1_6_PreCreate_0(objects::Tree1_6& self) {
	event_inherited();
}

}  // namespace minit
