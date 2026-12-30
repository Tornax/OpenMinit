#include "minit/game.h"
#include "objects/Tree3_10.h"

namespace minit {

void gml_Object_Tree3_10_Create_0(objects::Tree3_10& self) {
	self.height = 10 + UberCont.plus * 20;
	self.type = 3;
	event_inherited();
}

void gml_Object_Tree3_10_PreCreate_0(objects::Tree3_10& self) {
	event_inherited();
}

}  // namespace minit
