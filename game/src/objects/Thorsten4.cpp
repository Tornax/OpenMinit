#include "minit/game.h"
#include "objects/Thorsten4.h"

namespace minit {

void gml_Object_Thorsten4_Create_0(objects::Thorsten4& self) {
	self.num = 4;
	event_inherited();
	if (UberCont.item_got[ITEM_MEGA_SWORD] == 1) {
		instance_destroy();
	}
	self.my_text = scrLine(518);
	self.my_htxt = scrLineString(512, string(self.my_text));
	self.my_wtxt = scrLineString(513, string(self.my_text));
	self.my_idle = sprThorsten;
	self.my_talk = sprThorstenTalk;
	self.delay = 1.5;
	self.snd_name = "sndMessenger";
	self.rom = room;
}

void gml_Object_Thorsten4_Other_5(objects::Thorsten4& self) {
	self.wave = 0;
	self.txt = 0;
	self.talk = 0;
	self.drawtext = "";
	self.w = 0;
	self.h = 0;
	self.hurt = 0;
}

void gml_Object_Thorsten4_PreCreate_0(objects::Thorsten4& self) {
	event_inherited();
}

void gml_Object_Thorsten4_Step_0(objects::Thorsten4& self) {
	event_inherited();
	if (room != self.rom) {
		self.x = -1000;
		self.y = -1000;
	} else if (self.x != self.xstart) {
		instance_destroy();
		for (Scope self : with(instance_create(self.xstart, self.ystart, self.object_index))) {
			self.finish = other.finish;
		}
	}
	if (self.txt == string_length(self.my_text) && self.my_text != self.my_wtxt && self.my_text != self.my_htxt) {
		self.finish = 1;
	}
}

}  // namespace minit
