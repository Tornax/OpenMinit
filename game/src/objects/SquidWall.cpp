#include "minit/game.h"
#include "objects/SquidWall.h"

namespace minit {

void gml_Object_SquidWall_Create_0(objects::SquidWall& self) {
	if (UberCont.tent_got[0] == 1 && UberCont.tent_got[1] == 1 && UberCont.tent_got[2] == 1 && UberCont.tent_got[3] == 1 && UberCont.tent_got[4] == 1 && UberCont.tent_got[5] == 1 && UberCont.tent_got[6] == 1 && UberCont.tent_got[7] == 1) {
		instance_create(self.x, self.y, WallDirt);
		instance_destroy();
	}
}

void gml_Object_SquidWall_PreCreate_0(objects::SquidWall& self) {
	event_inherited();
}

}  // namespace minit
