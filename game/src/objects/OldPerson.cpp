#include "minit/game.h"
#include "objects/OldPerson.h"

namespace minit {

void gml_Object_OldPerson_Create_0(objects::OldPerson& self) {
	event_inherited();
	self.my_text = scrLine(217);
	self.my_wtxt = scrLine(218);
	self.my_htxt = scrLine(219);
	self.my_idle = sprTurtleIdle;
	self.my_talk = sprTurtleTalk;
	if (UberCont.mary == 1) {
		self.my_text = scrLine(220);
	}
	if (UberCont.plus == 1) {
		self.my_text = scrLine(543);
	}
	self.old = 1;
	self.delay = 3.5;
	self.snd_name = "sndOldturtle";
	if (UberCont.demo == 1) {
		self.my_text = scrLine(670);
		self.my_htxt = scrLine(671);
	}
}

void gml_Object_OldPerson_PreCreate_0(objects::OldPerson& self) {
	event_inherited();
}

void gml_Object_OldPerson_Step_0(objects::OldPerson& self) {
	if (self.talk == 1 && self.txt >= string_length(self.my_text) && self.my_text != self.my_htxt && self.my_text != self.my_wtxt) {
		scrAchUnlock(ACH_PATIENT);
	}
	show_debug_message(string(self.txt));
	show_debug_message(string(string_length(self.my_text)));
	event_inherited();
}

}  // namespace minit
