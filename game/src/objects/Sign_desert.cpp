#include "minit/game.h"
#include "objects/Sign_desert.h"

namespace minit {

void gml_Object_Sign_desert_Create_0(objects::Sign_desert& self) {
	event_inherited();
	self.my_text = scrLine(311);
	self.my_wtxt = self.my_text;
	self.my_htxt = "-";
	self.my_idle = sprSign;
	self.my_talk = sprSign;
	self.snd_name = "sndSign";
}

void gml_Object_Sign_desert_PreCreate_0(objects::Sign_desert& self) {
	event_inherited();
}

void gml_Object_Sign_desert_Step_0(objects::Sign_desert& self) {
	event_inherited();
	if (self.my_text == self.my_htxt) {
		instance_create(self.x, self.y, SignCorpse);
		instance_destroy();
	}
}

}  // namespace minit
