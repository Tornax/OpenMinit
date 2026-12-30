#include "minit/game.h"
#include "objects/TopCont.h"

namespace minit {

void gml_Object_TopCont_Create_0(objects::TopCont& self) {
	self.hudx = -25;
	if (UberCont.item_got[ITEM_CURSE] == 1 && UberCont.mary == 0) {
		self.hudx = 0;
	}
	self.tuty = 40;
}

void gml_Object_TopCont_Draw_0(objects::TopCont& self) {
	scrDrawHUD();
}

void gml_Object_TopCont_PreCreate_0(objects::TopCont& self) {
	event_inherited();
}

}  // namespace minit
