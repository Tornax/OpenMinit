#include "minit/game.h"
#include "objects/HotelDoor6Tot.h"
#include "objects/HotelLadder.h"

namespace minit {

void gml_Object_HotelDoor6Tot_Create_0(objects::HotelDoor6Tot& self) {
	var tot = UberCont.quest_hotelnpc[GUEST_SCUBA] + UberCont.quest_hotelnpc[GUEST_TREEHIDER] + UberCont.quest_hotelnpc[GUEST_PIG] + UberCont.quest_hotelnpc[GUEST_MOOSE] + UberCont.quest_hotelnpc[GUEST_BANDIT] + UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER];
	if (tot >= 6) {
		for (auto& self : with<objects::HotelLadder>()) {
			self.vspeed = 1;
			self.alarm[0] = 15;
		}
		instance_destroy();
	}
}

void gml_Object_HotelDoor6Tot_PreCreate_0(objects::HotelDoor6Tot& self) {
	event_inherited();
}

}  // namespace minit
