#include "minit/game.h"
#include "objects/Bed.h"

namespace minit {

void gml_Object_Bed_Create_0(objects::Bed& self) {
	if (UberCont.item_got[ITEM_BASEMENT_KEY] == 1 && !instance_exists(CreditsBed)) {
		instance_create(self.x + 16, self.y, BasementLid);
		self.x -= 16;
	}
	instance_create(self.x, self.y, Wall);
	instance_create(self.x + 16, self.y, Wall);
}

void gml_Object_Bed_PreCreate_0(objects::Bed& self) {
	event_inherited();
}

}  // namespace minit
