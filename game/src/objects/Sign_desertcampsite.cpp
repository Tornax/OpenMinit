#include "minit/game.h"
#include "objects/Sign_desertcampsite.h"

namespace minit {

void gml_Object_Sign_desertcampsite_Create_0(objects::Sign_desertcampsite& self) {
	event_inherited();
	self.my_text = scrLine(308);
	if (UberCont.demo == 1) {
		self.my_text = "E3";
	}
	self.my_wtxt = self.my_text;
	self.my_htxt = "-";
	self.my_idle = self.sprite_index;
	self.my_talk = self.sprite_index;
	self.snd_name = "sndSign";
}

void gml_Object_Sign_desertcampsite_PreCreate_0(objects::Sign_desertcampsite& self) {
	event_inherited();
}

void gml_Object_Sign_desertcampsite_Step_0(objects::Sign_desertcampsite& self) {
	event_inherited();
	if (self.my_text == self.my_htxt) {
		instance_create(self.x, self.y, SignCorpse);
		instance_destroy();
	}
}

}  // namespace minit
