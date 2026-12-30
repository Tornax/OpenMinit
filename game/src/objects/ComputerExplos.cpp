#include "minit/game.h"
#include "objects/ComputerExplos.h"

namespace minit {

void gml_Object_ComputerExplos_Alarm_0(objects::ComputerExplos& self) {
	if (UberCont.item_got[ITEM_CURSE] == 1) {
		self.xsize += 3;
		self.ysize += 1;
		if (random(2) < 1) {
			var roll = random(32);
			instance_create(self.x + random(96) - 48, self.y + roll - 16, Explosion);
		}
	}
	self.alarm[0] = 10;
	var roll2 = random(self.ysize);
	instance_create(self.x + random(self.xsize) - self.xsize / 2, self.y + roll2 - self.ysize / 2, Explosion);
}

void gml_Object_ComputerExplos_Create_0(objects::ComputerExplos& self) {
	self.alarm[0] = 6;
	self.xsize = 96;
	self.ysize = 32;
}

void gml_Object_ComputerExplos_PreCreate_0(objects::ComputerExplos& self) {
	event_inherited();
}

}  // namespace minit
