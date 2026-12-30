#include "minit/game.h"
#include "objects/Tree1_2.h"

namespace minit {

void gml_Object_Tree1_2_Create_0(objects::Tree1_2& self) {
	self.height = 2;
	self.type = 1;
	event_inherited();
}

void gml_Object_Tree1_2_PreCreate_0(objects::Tree1_2& self) {
	event_inherited();
}

}  // namespace minit
