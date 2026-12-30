#include "minit/game.h"
#include "objects/TrophyMaker.h"

namespace minit {

void gml_Object_TrophyMaker_Create_0(objects::TrophyMaker& self) {
	if (UberCont.item_got[ITEM_TROPHY] == 0) {
		randomize();
		var roll = random(room_height);
		for (Scope self : with(instance_nearest(random(room_width), roll, FakeTrophy))) {
			instance_destroy();
			instance_create(self.x, self.y, ItemTrophy);
		}
	}
	instance_destroy();
}

void gml_Object_TrophyMaker_PreCreate_0(objects::TrophyMaker& self) {
	event_inherited();
}

}  // namespace minit
