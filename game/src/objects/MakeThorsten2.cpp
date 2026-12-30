#include "minit/game.h"
#include "objects/MakeThorsten2.h"
#include "objects/Thorsten2.h"

namespace minit {

void gml_Object_MakeThorsten2_Create_0(objects::MakeThorsten2& self) {
	var tot = UberCont.quest_hotelnpc[GUEST_SCUBA] + UberCont.quest_hotelnpc[GUEST_TREEHIDER] + UberCont.quest_hotelnpc[GUEST_PIG] + UberCont.quest_hotelnpc[GUEST_MOOSE] + UberCont.quest_hotelnpc[GUEST_BANDIT] + UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER];
	if (tot < 2) {
		instance_destroy();
	}
}

void gml_Object_MakeThorsten2_PreCreate_0(objects::MakeThorsten2& self) {
	event_inherited();
}

void gml_Object_MakeThorsten2_Step_0(objects::MakeThorsten2& self) {
	if (!instance_exists(thorsten) && UberCont.thor_got[2] == 0) {
		for (auto& self : with<objects::Thorsten2>(instance_create(self.x, self.y, Thorsten2))) {
			self.finish = 0;
		}
		instance_destroy();
	}
}

}  // namespace minit
