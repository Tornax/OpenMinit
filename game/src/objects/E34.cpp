#include "minit/game.h"
#include "objects/E34.h"

namespace minit {

void gml_Object_E34_Alarm_1(objects::E34& self) {
	self.alarm[1] = 60;
	instance_create(self.x + 8, self.y + 8, Sweat);
}

void gml_Object_E34_Create_0(objects::E34& self) {
	event_inherited();
	self.my_text = scrLine(692);
	self.my_wtxt = scrLine(688);
	self.my_htxt = scrLine(689);
	self.my_idle = sprJake;
	self.my_talk = sprJakeTalk;
	if (UberCont.quest_e3 > 0) {
		self.my_text = scrLine(690);
		self.my_wtxt = scrLine(691);
		self.my_htxt = scrLine(692);
		UberCont.quest_e3 = 2;
	} else {
		self.alarm[1] = 10;
	}
	self.snd_name = "sndJake";
}

void gml_Object_E34_PreCreate_0(objects::E34& self) {
	event_inherited();
}

}  // namespace minit
