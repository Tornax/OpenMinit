#include "minit/game.h"
#include "objects/HotelDoor1Tot.h"

namespace minit {

void gml_Object_HotelDoor1Tot_Create_0(objects::HotelDoor1Tot& self) {
	var tot = UberCont.quest_hotelnpc[GUEST_SCUBA] + UberCont.quest_hotelnpc[GUEST_TREEHIDER] + UberCont.quest_hotelnpc[GUEST_PIG] + UberCont.quest_hotelnpc[GUEST_MOOSE] + UberCont.quest_hotelnpc[GUEST_BANDIT] + UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER];
	if (tot > 0) {
		instance_destroy();
	}
}

void gml_Object_HotelDoor1Tot_PreCreate_0(objects::HotelDoor1Tot& self) {
	event_inherited();
}

}  // namespace minit
