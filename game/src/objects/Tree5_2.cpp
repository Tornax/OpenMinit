#include "minit/game.h"
#include "objects/Tree5_2.h"

namespace minit {

void gml_Object_Tree5_2_Create_0(objects::Tree5_2& self) {
	self.height = 2;
	self.type = 5;
	event_inherited();
}

void gml_Object_Tree5_2_PreCreate_0(objects::Tree5_2& self) {
	event_inherited();
}

}  // namespace minit
