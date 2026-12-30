#include "minit/game.h"
#include "objects/Mail.h"

namespace minit {

void gml_Object_Mail_Create_0(objects::Mail& self) {
	event_inherited();
	self.my_text = scrLine(558);
	self.my_wtxt = scrLine(559);
	self.my_htxt = scrLine(558);
	self.my_idle = sprMail;
	self.my_talk = sprMailOpen;
	self.snd_name = "sndSign";
	self.anim = 0;
}

void gml_Object_Mail_Draw_0(objects::Mail& self) {
	if (self.talk == 1) {
		if (self.anim < 4) {
			self.anim += 0.2;
		}
		draw_sprite(sprMailOpen, self.anim, self.x, self.y);
	} else {
		self.anim = 0;
		event_inherited();
	}
}

void gml_Object_Mail_PreCreate_0(objects::Mail& self) {
	event_inherited();
}

}  // namespace minit
