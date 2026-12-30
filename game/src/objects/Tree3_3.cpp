#include "minit/game.h"
#include "objects/Tree3_3.h"

namespace minit {

void gml_Object_Tree3_3_Create_0(objects::Tree3_3& self) {
	self.height = 3;
	self.type = 3;
	event_inherited();
}

void gml_Object_Tree3_3_PreCreate_0(objects::Tree3_3& self) {
	event_inherited();
}

}  // namespace minit
