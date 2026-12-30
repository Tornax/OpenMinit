#include "minit/game.h"
#include "objects/Bob.h"

namespace minit {

void gml_Object_Bob_Create_0(objects::Bob& self) {
	event_inherited();
	self.my_text = "...";
	self.my_wtxt = "...";
	self.my_htxt = "...";
	self.my_idle = sprBob;
	self.my_talk = sprBobTalk;
	self.delay = 2.5;
	if (UberCont.item_got[ITEM_MEGA_SWORD] == 1) {
		self.my_text = scrLine(295);
	}
	self.snd_name = "sndITWorker";
}

void gml_Object_Bob_PreCreate_0(objects::Bob& self) {
	event_inherited();
}

}  // namespace minit
