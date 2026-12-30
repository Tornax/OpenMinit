#include "minit/game.h"
#include "objects/CEO.h"

namespace minit {

void gml_Object_CEO_Create_0(objects::CEO& self) {
	event_inherited();
	self.my_text = scrLine(545);
	self.my_wtxt = scrLine(546);
	self.my_htxt = scrLine(547);
	self.my_idle = sprCEO;
	self.my_talk = sprCEOTalk;
	if (UberCont.item_got[ITEM_MEGA_SWORD] == 1) {
		self.my_text = scrLine(548);
	}
	self.snd_name = "sndCeo_a";
	self.delay = 2;
}

void gml_Object_CEO_PreCreate_0(objects::CEO& self) {
	event_inherited();
}

}  // namespace minit
