#include "minit/game.h"
#include "objects/Sign12_9.h"

namespace minit {

void gml_Object_Sign12_9_Create_0(objects::Sign12_9& self) {
	event_inherited();
	self.my_text = "SOUTH: SIGN MAKER# WEST: SCARY BULL# EAST: HOUSE";
	self.my_wtxt = self.my_text;
	self.my_htxt = "-";
	self.my_idle = sprSign;
	self.my_talk = sprSign;
	self.snd_name = "sndSign";
}

void gml_Object_Sign12_9_PreCreate_0(objects::Sign12_9& self) {
	event_inherited();
}

void gml_Object_Sign12_9_Step_0(objects::Sign12_9& self) {
	event_inherited();
	if (self.my_text == self.my_htxt) {
		instance_create(self.x, self.y, SignCorpse);
		instance_destroy();
	}
}

}  // namespace minit
