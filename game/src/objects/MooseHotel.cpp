#include "minit/game.h"
#include "objects/MooseHotel.h"

namespace minit {

void gml_Object_MooseHotel_Create_0(objects::MooseHotel& self) {
	event_inherited();
	self.my_text = scrLine(394);
	self.my_wtxt = scrLine(395);
	self.my_htxt = scrLine(396);
	self.my_idle = sprMoose;
	self.my_talk = sprMooseTalk;
	self.delay = 1.8;
	self.snd_name = "sndMoose";
	if (UberCont.quest_hotelnpc[GUEST_MOOSE] == 0) {
		instance_destroy();
	}
}

void gml_Object_MooseHotel_PreCreate_0(objects::MooseHotel& self) {
	event_inherited();
}

}  // namespace minit
