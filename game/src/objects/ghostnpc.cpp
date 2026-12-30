#include "minit/game.h"
#include "objects/ghostnpc.h"

namespace minit {

void gml_Object_ghostnpc_Create_0(objects::ghostnpc& self) {
	if (UberCont.quest_hauntedfloor != 13) {
		instance_create(self.x, self.y, Skeleton);
		instance_destroy();
	}
	event_inherited();
}

void gml_Object_ghostnpc_PreCreate_0(objects::ghostnpc& self) {
	event_inherited();
}

}  // namespace minit
