#include "minit/game.h"
#include "objects/Tree4_2.h"

namespace minit {

void gml_Object_Tree4_2_Create_0(objects::Tree4_2& self) {
	self.height = 2;
	self.type = 4;
	event_inherited();
}

void gml_Object_Tree4_2_PreCreate_0(objects::Tree4_2& self) {
	event_inherited();
}

}  // namespace minit
