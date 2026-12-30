#include "minit/game.h"
#include "objects/ScubaUnderwater.h"

namespace minit {

void gml_Object_ScubaUnderwater_Create_0(objects::ScubaUnderwater& self) {
	event_inherited();
	self.my_text = scrLine(334);
	self.my_htxt = scrLine(335);
	self.my_wtxt = scrLine(335);
	self.my_idle = sprScubaUnderWater;
	self.my_talk = sprScubaUnderWater;
	self.snd_name = "sndScubaUnderwater";
	if (UberCont.quest_hotelnpc[GUEST_SCUBA] == 1) {
		instance_destroy();
	}
}

void gml_Object_ScubaUnderwater_PreCreate_0(objects::ScubaUnderwater& self) {
	event_inherited();
}

void gml_Object_ScubaUnderwater_Step_0(objects::ScubaUnderwater& self) {
	if (GameCont.time <= 600 || UberCont.mary == 1) {
		instance_destroy();
		instance_create(self.x + 8, self.y + 8, ScubaWater);
		snd_play(sndScubaSurface);
	}
	event_inherited();
}

}  // namespace minit
