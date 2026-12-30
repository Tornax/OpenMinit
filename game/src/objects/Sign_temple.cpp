#include "minit/game.h"
#include "objects/Sign_temple.h"

namespace minit {

void gml_Object_Sign_temple_Create_0(objects::Sign_temple& self) {
	event_inherited();
	self.my_text = scrLine(305);
	self.my_wtxt = self.my_text;
	self.my_htxt = "-";
	self.my_idle = self.sprite_index;
	self.my_talk = self.sprite_index;
	self.snd_name = "sndSign";
}

void gml_Object_Sign_temple_PreCreate_0(objects::Sign_temple& self) {
	event_inherited();
}

void gml_Object_Sign_temple_Step_0(objects::Sign_temple& self) {
	event_inherited();
	if (self.my_text == self.my_htxt) {
		instance_create(self.x, self.y, SignCorpse);
		instance_destroy();
	}
}

}  // namespace minit
