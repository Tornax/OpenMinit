#include "minit/game.h"
#include "objects/Fishman.h"

namespace minit {

void gml_Object_Fishman_Create_0(objects::Fishman& self) {
	event_inherited();
	self.my_text = scrLine(213);
	self.my_wtxt = scrLine(214);
	self.my_htxt = scrLine(215);
	self.my_idle = sprFishMan;
	self.my_talk = sprFishManTalk;
	self.snd_name = "sndDrunkfish";
	self.delay = 4.8;
}

void gml_Object_Fishman_PreCreate_0(objects::Fishman& self) {
	event_inherited();
}

void gml_Object_Fishman_Step_0(objects::Fishman& self) {
	event_inherited();
	if (self.txt >= string_length(self.my_text)) {
		if (self.my_idle != sprFishManFall) {
			self.delay = 4.5;
			snd_play(sndDrunkfish_fall);
		}
		self.my_idle = sprFishManFall;
		self.my_talk = sprFishManFallTalk;
	}
}

}  // namespace minit
