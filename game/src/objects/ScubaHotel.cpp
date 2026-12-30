#include "minit/game.h"
#include "objects/ScubaHotel.h"

namespace minit {

void gml_Object_ScubaHotel_Create_0(objects::ScubaHotel& self) {
	event_inherited();
	self.my_text = scrLine(340);
	self.my_htxt = scrLine(341);
	self.my_wtxt = scrLine(342);
	self.my_idle = sprScuba;
	self.my_talk = sprScubaTalk;
	self.delay = 2;
	self.snd_name = "sndScuba";
	if (UberCont.quest_hotelnpc[GUEST_SCUBA] == 0 && UberCont.demo == 0) {
		instance_destroy();
	}
	if (UberCont.item_got[ITEM_FLIPPERS] == 0 && UberCont.demo == 0) {
		instance_create(self.x, self.y + 16, ItemSwim);
	}
}

void gml_Object_ScubaHotel_PreCreate_0(objects::ScubaHotel& self) {
	event_inherited();
}

}  // namespace minit
