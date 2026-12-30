#include "minit/game.h"
#include "objects/Thorsten2.h"

namespace minit {

void gml_Object_Thorsten2_Create_0(objects::Thorsten2& self) {
	self.num = 2;
	event_inherited();
	self.my_text = scrLine(515);
	self.my_htxt = scrLineString(512, string(self.my_text));
	self.my_wtxt = scrLineString(513, string(self.my_text));
	self.my_idle = sprThorsten;
	self.my_talk = sprThorstenTalk;
	self.delay = 1.5;
	self.snd_name = "sndMessenger";
	self.rom = room;
	for (Scope self : with(instance_nearest(self.x, self.y, HotelDoorSpecific))) {
		instance_destroy();
	}
}

void gml_Object_Thorsten2_Other_5(objects::Thorsten2& self) {
	self.wave = 0;
	self.txt = 0;
	self.talk = 0;
	self.drawtext = "";
	self.w = 0;
	self.h = 0;
	self.hurt = 0;
}

void gml_Object_Thorsten2_PreCreate_0(objects::Thorsten2& self) {
	event_inherited();
}

void gml_Object_Thorsten2_Step_0(objects::Thorsten2& self) {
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
