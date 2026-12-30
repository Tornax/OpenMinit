#include "minit/game.h"
#include "objects/PigHotel.h"

namespace minit {

void gml_Object_PigHotel_Create_0(objects::PigHotel& self) {
	event_inherited();
	self.my_text = scrLine(402);
	self.my_wtxt = scrLine(403);
	self.my_htxt = scrLine(404);
	self.my_idle = sprPig;
	self.my_talk = sprPigTalk;
	self.delay = 1.8;
	self.snd_name = "sndPig";
	if (UberCont.quest_hotelnpc[GUEST_PIG] == 0) {
		instance_destroy();
	}
}

void gml_Object_PigHotel_PreCreate_0(objects::PigHotel& self) {
	event_inherited();
}

}  // namespace minit
