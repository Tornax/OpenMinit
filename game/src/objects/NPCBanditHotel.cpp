#include "minit/game.h"
#include "objects/NPCBanditHotel.h"

namespace minit {

void gml_Object_NPCBanditHotel_Create_0(objects::NPCBanditHotel& self) {
	event_inherited();
	self.my_text = scrLine(380);
	self.my_htxt = scrLine(381);
	self.my_wtxt = scrLine(382);
	self.my_idle = sprBanditNPC;
	self.my_talk = sprBanditNPCTalk;
	self.delay = 1.8;
	self.snd_name = "sndGoodBandit";
	if (UberCont.quest_hotelnpc[GUEST_BANDIT] == 0) {
		instance_destroy();
	} else {
		for (Scope self : with(instance_nearest(self.x, self.y, HotelDoorSpecific))) {
			instance_destroy();
		}
	}
}

void gml_Object_NPCBanditHotel_PreCreate_0(objects::NPCBanditHotel& self) {
	event_inherited();
}

}  // namespace minit
