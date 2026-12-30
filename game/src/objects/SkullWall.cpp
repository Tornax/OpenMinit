#include "minit/game.h"
#include "objects/SkullWall.h"

namespace minit {

void gml_Object_SkullWall_Create_0(objects::SkullWall& self) {
	if (UberCont.quest_templed1 == 1 && UberCont.quest_templed2 == 1 && UberCont.quest_templed3 == 1 && UberCont.quest_templed4 == 1) {
		instance_create(self.x, self.y, WallDirt);
		instance_destroy();
	}
}

void gml_Object_SkullWall_PreCreate_0(objects::SkullWall& self) {
	event_inherited();
}

}  // namespace minit
