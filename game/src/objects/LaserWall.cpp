#include "minit/game.h"
#include "objects/LaserWall.h"

namespace minit {

void gml_Object_LaserWall_Create_0(objects::LaserWall& self) {
	if (UberCont.quest_laser == 1) {
		instance_destroy();
	}
	self.image_speed = 0;
	self.image_index = random(6);
}

void gml_Object_LaserWall_PreCreate_0(objects::LaserWall& self) {
	event_inherited();
}

}  // namespace minit
