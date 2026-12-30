#include "minit/game.h"
#include "objects/Thorsten6.h"

namespace minit {

void gml_Object_Thorsten6_Create_0(objects::Thorsten6& self) {
	self.num = 6;
	event_inherited();
	self.my_text = scrLine(519);
	self.my_htxt = scrLineString(512, string(self.my_text));
	self.my_wtxt = scrLineString(513, string(self.my_text));
	self.my_idle = sprThorsten;
	self.my_talk = sprThorstenTalk;
	self.delay = 1.5;
	self.snd_name = "sndMessenger";
	self.rom = room;
}

void gml_Object_Thorsten6_Other_5(objects::Thorsten6& self) {
	self.wave = 0;
	self.txt = 0;
	self.talk = 0;
	self.drawtext = "";
	self.w = 0;
	self.h = 0;
	self.hurt = 0;
}

void gml_Object_Thorsten6_PreCreate_0(objects::Thorsten6& self) {
	event_inherited();
}

}  // namespace minit
