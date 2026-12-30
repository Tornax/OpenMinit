#include "minit/game.h"
#include "objects/ThirstyBoat.h"

namespace minit {

void gml_Object_ThirstyBoat_Create_0(objects::ThirstyBoat& self) {
	event_inherited();
	self.my_text = scrLine(250);
	self.my_wtxt = scrLine(251);
	self.my_htxt = scrLine(252);
	self.my_idle = sprThirsty;
	self.my_talk = sprThirstyTalk;
	self.delay = 2.6;
	if (UberCont.quest_thirsty == 4) {
		self.my_text = scrLine(253);
	}
	if (UberCont.quest_thirsty == 0 || UberCont.item_got[ITEM_GARDENING_GLOVES] == 0 || UberCont.quest_thirsty == 5) {
		instance_destroy();
	}
	self.snd_name = "sndThirstyWet";
}

void gml_Object_ThirstyBoat_Draw_0(objects::ThirstyBoat& self) {
	event_inherited();
	if (UberCont.quest_thirsty == 4) {
		draw_sprite(sprItemBoat, 0, self.x + 16, self.y);
	}
}

void gml_Object_ThirstyBoat_PreCreate_0(objects::ThirstyBoat& self) {
	event_inherited();
}

void gml_Object_ThirstyBoat_Step_0(objects::ThirstyBoat& self) {
	event_inherited();
	if (UberCont.item_got[ITEM_BOATWOOD] == 1 && UberCont.quest_thirsty != 4 && self.talk == 1) {
		self.my_text = scrLine(253);
		UberCont.quest_thirsty = 4;
		self.talk = 0;
		self.txt = 0;
		self.drawtext = "";
	}
	if (self.my_text == self.my_htxt && self.sprite_index == sprThirstyNote) {
		instance_destroy();
	}
}

}  // namespace minit
