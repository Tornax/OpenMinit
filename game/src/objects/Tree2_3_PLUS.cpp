#include "minit/game.h"
#include "objects/Tree2_3_PLUS.h"

namespace minit {

void gml_Object_Tree2_3_PLUS_Create_0(objects::Tree2_3_PLUS& self) {
	if (UberCont.plus == 0 || UberCont.item_got[ITEM_BOATWOOD] == 1) {
		instance_destroy();
		return;
	}
	self.height = 3;
	self.type = 2;
	event_inherited();
}

void gml_Object_Tree2_3_PLUS_PreCreate_0(objects::Tree2_3_PLUS& self) {
	event_inherited();
}

}  // namespace minit
