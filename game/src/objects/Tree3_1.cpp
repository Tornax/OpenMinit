#include "minit/game.h"
#include "objects/Tree3_1.h"

namespace minit {

void gml_Object_Tree3_1_Create_0(objects::Tree3_1& self) {
	self.height = 1;
	self.type = 3;
	event_inherited();
}

void gml_Object_Tree3_1_PreCreate_0(objects::Tree3_1& self) {
	event_inherited();
}

}  // namespace minit
