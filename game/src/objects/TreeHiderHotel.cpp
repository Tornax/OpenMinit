#include "minit/game.h"
#include "objects/TreeHiderHotel.h"

namespace minit {

void gml_Object_TreeHiderHotel_Create_0(objects::TreeHiderHotel& self) {
	event_inherited();
	self.my_text = scrLine(419);
	self.my_htxt = scrLine(420);
	self.my_wtxt = scrLine(421);
	self.my_idle = sprTreeHider;
	self.my_talk = sprTreeHiderTalk;
	self.delay = 0.5;
	self.snd_name = "sndHider";
	if (UberCont.quest_hotelnpc[GUEST_TREEHIDER] == 0) {
		instance_destroy();
	}
}

void gml_Object_TreeHiderHotel_PreCreate_0(objects::TreeHiderHotel& self) {
	event_inherited();
}

}  // namespace minit
