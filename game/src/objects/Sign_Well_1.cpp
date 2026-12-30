#include "minit/game.h"
#include "objects/Sign_Well_1.h"

namespace minit {

void gml_Object_Sign_Well_1_Create_0(objects::Sign_Well_1& self) {
	event_inherited();
	self.my_text = scrLine(302);
	self.my_wtxt = self.my_text;
	self.my_htxt = "-";
	self.my_idle = sprSign;
	self.my_talk = sprSign;
	self.snd_name = "sndSign";
}

void gml_Object_Sign_Well_1_PreCreate_0(objects::Sign_Well_1& self) {
	event_inherited();
}

void gml_Object_Sign_Well_1_Step_0(objects::Sign_Well_1& self) {
	event_inherited();
	if (self.my_text == self.my_htxt) {
		instance_create(self.x, self.y, SignCorpse);
		instance_destroy();
	}
}

}  // namespace minit
