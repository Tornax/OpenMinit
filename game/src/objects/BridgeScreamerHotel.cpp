#include "minit/game.h"
#include "objects/BridgeScreamerHotel.h"

namespace minit {

void gml_Object_BridgeScreamerHotel_Create_0(objects::BridgeScreamerHotel& self) {
	event_inherited();
	self.my_text = scrLine(411);
	self.my_wtxt = scrLine(412);
	self.my_htxt = scrLine(413);
	self.my_idle = sprLawyer;
	self.my_talk = sprLawyerTalk;
	self.delay = 3;
	self.snd_name = "sndScreamer";
	if (UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER] == 0) {
		instance_destroy();
	}
}

void gml_Object_BridgeScreamerHotel_PreCreate_0(objects::BridgeScreamerHotel& self) {
	event_inherited();
}

}  // namespace minit
