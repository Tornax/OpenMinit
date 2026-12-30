#include "minit/game.h"
#include "objects/Tree1_1PLUS.h"

namespace minit {

void gml_Object_Tree1_1PLUS_Create_0(objects::Tree1_1PLUS& self) {
	if (UberCont.plus == 0) {
		instance_destroy();
	} else {
		self.sprite_index = sprTree1Bottom;
		self.height = 1;
		self.type = 1;
		event_inherited();
	}
}

void gml_Object_Tree1_1PLUS_PreCreate_0(objects::Tree1_1PLUS& self) {
	event_inherited();
}

}  // namespace minit
