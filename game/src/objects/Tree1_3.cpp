#include "minit/game.h"
#include "objects/Tree1_3.h"

namespace minit {

void gml_Object_Tree1_3_Create_0(objects::Tree1_3& self) {
	self.height = 3;
	self.type = 1;
	event_inherited();
}

void gml_Object_Tree1_3_PreCreate_0(objects::Tree1_3& self) {
	event_inherited();
}

}  // namespace minit
