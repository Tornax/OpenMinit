#include "minit/game.h"
#include "objects/Tree2_3.h"

namespace minit {

void gml_Object_Tree2_3_Create_0(objects::Tree2_3& self) {
	if (UberCont.plus == 1 || UberCont.item_got[ITEM_BOATWOOD] == 1) {
		instance_destroy();
		return;
	}
	self.height = 3;
	self.type = 2;
	event_inherited();
}

void gml_Object_Tree2_3_PreCreate_0(objects::Tree2_3& self) {
	event_inherited();
}

}  // namespace minit
