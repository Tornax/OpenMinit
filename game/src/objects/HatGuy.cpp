#include "minit/game.h"
#include "objects/HatGuy.h"

namespace minit {

void gml_Object_HatGuy_Create_0(objects::HatGuy& self) {
	event_inherited();
	self.my_text = choose("DON'T YOU LOVE MY HAT?", "NOTHING SAYS 'I'M SMART'#LIKE WEARING A HAT!", "MY IQ IS VERY HIGH.");
	self.my_wtxt = "MY HAT!!!";
	self.my_htxt = "MY HAT!!!";
	self.my_idle = sprHatGuy;
	self.my_talk = sprHatGuyTalk;
}

void gml_Object_HatGuy_PreCreate_0(objects::HatGuy& self) {
	event_inherited();
}

}  // namespace minit
