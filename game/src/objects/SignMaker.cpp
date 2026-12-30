#include "minit/game.h"
#include "objects/SignMaker.h"

namespace minit {

void gml_Object_SignMaker_Create_0(objects::SignMaker& self) {
	event_inherited();
	if (UberCont.item_got[ITEM_SWORD_THROW] == 1) {
		self.my_text = scrLine(297);
	} else {
		self.my_text = scrLine(298);
	}
	self.my_wtxt = scrLine(299);
	self.my_htxt = scrLine(300);
	self.my_idle = sprSignMaker;
	self.my_talk = sprSignMakerTalk;
	self.snd_name = "sndSignmaker";
	self.delay = 2.4;
	if (UberCont.demo == 1) {
		self.my_text = "AH... THE FINE ART#OF SIGNMAKING!";
	}
	self.delay = 1.2;
}

void gml_Object_SignMaker_PreCreate_0(objects::SignMaker& self) {
	event_inherited();
}

}  // namespace minit
