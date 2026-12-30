#include "minit/game.h"
#include "objects/BushClearer.h"

namespace minit {

void gml_Object_BushClearer_Create_0(objects::BushClearer& self) {
	if (UberCont.startx == 8 && UberCont.starty == 15 && place_meeting(self.x, self.y, Bush)) {
		for (Scope self : with(instance_nearest(self.x, self.y, Bush))) {
			instance_destroy();
		}
	}
}

void gml_Object_BushClearer_PreCreate_0(objects::BushClearer& self) {
	event_inherited();
}

}  // namespace minit
