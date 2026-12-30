#include "minit/game.h"
#include "objects/Chimney.h"

namespace minit {

void gml_Object_Chimney_Alarm_0(objects::Chimney& self) {
	if (UberCont.startx == 10 && UberCont.starty == 10) {
		instance_create(self.x + 8, self.y - 1, Smoke);
	}
	self.alarm[0] = 40 + random(30);
}

void gml_Object_Chimney_Create_0(objects::Chimney& self) {
	self.alarm[0] = 1;
}

void gml_Object_Chimney_PreCreate_0(objects::Chimney& self) {
	event_inherited();
}

}  // namespace minit
