#include "minit/game.h"
#include "objects/Tree1_1.h"

namespace minit {

void gml_Object_Tree1_1_Create_0(objects::Tree1_1& self) {
	self.height = 1;
	self.type = 1;
	event_inherited();
}

void gml_Object_Tree1_1_PreCreate_0(objects::Tree1_1& self) {
	event_inherited();
}

}  // namespace minit
