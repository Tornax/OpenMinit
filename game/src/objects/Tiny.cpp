#include "minit/game.h"
#include "objects/Tiny.h"

namespace minit {

void gml_Object_Tiny_Create_0(objects::Tiny& self) {
	event_inherited();
	if (UberCont.item_got[ITEM_FLASHLIGHT] == 1) {
		self.my_text = scrLine(208);
	} else {
		self.my_text = scrLine(209);
	}
	self.my_wtxt = scrLine(210);
	self.my_htxt = scrLine(211);
	self.my_idle = sprTiny;
	self.my_talk = sprTinyTalk;
	self.snd_name = "sndLilcritter";
	self.delay = 2;
}

void gml_Object_Tiny_PreCreate_0(objects::Tiny& self) {
	event_inherited();
}

}  // namespace minit
