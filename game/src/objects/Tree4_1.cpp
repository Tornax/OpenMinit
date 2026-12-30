#include "minit/game.h"
#include "objects/Tree4_1.h"

namespace minit {

void gml_Object_Tree4_1_Create_0(objects::Tree4_1& self) {
	self.height = 1;
	self.type = 4;
	event_inherited();
}

void gml_Object_Tree4_1_PreCreate_0(objects::Tree4_1& self) {
	event_inherited();
}

}  // namespace minit
