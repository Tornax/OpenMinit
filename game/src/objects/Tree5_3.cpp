#include "minit/game.h"
#include "objects/Tree5_3.h"

namespace minit {

void gml_Object_Tree5_3_Create_0(objects::Tree5_3& self) {
	self.height = 3;
	self.type = 5;
	event_inherited();
}

void gml_Object_Tree5_3_PreCreate_0(objects::Tree5_3& self) {
	event_inherited();
}

}  // namespace minit
