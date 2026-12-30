#include "minit/game.h"
#include "objects/PostBossDarkness.h"

namespace minit {

void gml_Object_PostBossDarkness_Create_0(objects::PostBossDarkness& self) {
	if (UberCont.quest_boss == 2) {
		instance_create(self.x, self.y, Darkness);
	} else {
		tile_layer_hide(-8);
	}
}

void gml_Object_PostBossDarkness_PreCreate_0(objects::PostBossDarkness& self) {
	event_inherited();
}

}  // namespace minit
