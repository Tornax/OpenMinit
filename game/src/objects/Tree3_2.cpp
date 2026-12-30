#include "minit/game.h"
#include "objects/Tree3_2.h"

namespace minit {

void gml_Object_Tree3_2_Create_0(objects::Tree3_2& self) {
	self.height = 2;
	self.type = 3;
	event_inherited();
}

void gml_Object_Tree3_2_PreCreate_0(objects::Tree3_2& self) {
	event_inherited();
}

}  // namespace minit
