#include "minit/game.h"
#include "objects/Photographer.h"

namespace minit {

void gml_Object_Photographer_Create_0(objects::Photographer& self) {
	event_inherited();
	if (UberCont.item_got[ITEM_CAMERA] == 0 && instance_exists(ItemCamera)) {
		self.my_text = scrLine(530);
	} else {
		self.my_text = scrLine(531);
	}
	self.my_htxt = scrLine(532);
	self.my_wtxt = scrLine(533);
	self.my_idle = sprPhotographer;
	self.my_talk = sprPhotographerTalk;
	self.delay = 2;
	self.snd_name = "sndPhotographer";
	self.range -= 10;
	self.foto = 0;
}

void gml_Object_Photographer_PreCreate_0(objects::Photographer& self) {
	event_inherited();
}

void gml_Object_Photographer_Step_0(objects::Photographer& self) {
	if (instance_exists(oCamera)) {
		self.talk = 0;
		self.foto = 1;
	} else if (self.foto == 1) {
		self.my_text = scrLine(534);
		self.visible = true;
	}
	event_inherited();
}

}  // namespace minit
