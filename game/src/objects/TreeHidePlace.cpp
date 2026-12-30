#include "minit/game.h"
#include "objects/TreeHidePlace.h"

namespace minit {

void gml_Object_TreeHidePlace_PreCreate_0(objects::TreeHidePlace& self) {
	event_inherited();
}

void gml_Object_TreeHidePlace_Step_0(objects::TreeHidePlace& self) {
	if (!place_meeting(self.x, self.y, TreePart)) {
		instance_destroy();
	}
}

}  // namespace minit
