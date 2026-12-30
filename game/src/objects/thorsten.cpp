#include "minit/game.h"
#include "objects/thorsten.h"

namespace minit {

void gml_Object_thorsten_Create_0(objects::thorsten& self) {
	event_inherited();
}

void gml_Object_thorsten_PreCreate_0(objects::thorsten& self) {
	event_inherited();
}

void gml_Object_thorsten_Step_0(objects::thorsten& self) {
	event_inherited();
	if (room != self.rom) {
		self.x = -1000;
		self.y = -1000;
	} else if (self.x != self.xstart) {
		instance_destroy();
		for (Scope self : with(instance_create(self.xstart, self.ystart, self.object_index))) {
			self.finish = other.finish;
		}
	}
	if (self.txt == string_length(self.my_text) && self.my_text != self.my_wtxt && self.my_text != self.my_htxt) {
		self.finish = 1;
	}
}

}  // namespace minit
