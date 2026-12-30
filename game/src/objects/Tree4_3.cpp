#include "minit/game.h"
#include "objects/Tree4_3.h"

namespace minit {

void gml_Object_Tree4_3_Create_0(objects::Tree4_3& self) {
	self.height = 3;
	self.type = 4;
	event_inherited();
}

void gml_Object_Tree4_3_PreCreate_0(objects::Tree4_3& self) {
	event_inherited();
}

}  // namespace minit
