#include "minit/game.h"
#include "objects/Tree4_2_PLUS.h"

namespace minit {

void gml_Object_Tree4_2_PLUS_Create_0(objects::Tree4_2_PLUS& self) {
	if (UberCont.plus == 0) {
		instance_destroy();
	} else {
		instance_create(self.x, self.y - 16, TreeHidePlace);
		self.sprite_index = sprTree4Bottom;
		self.height = 2;
		self.type = 4;
		event_inherited();
	}
}

void gml_Object_Tree4_2_PLUS_PreCreate_0(objects::Tree4_2_PLUS& self) {
	event_inherited();
}

}  // namespace minit
