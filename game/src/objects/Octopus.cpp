#include "minit/game.h"
#include "objects/Octopus.h"

namespace minit {

void gml_Object_Octopus_Create_0(objects::Octopus& self) {
	event_inherited();
	var dir = 0;
	var num = UberCont.tents;
	if (num == 8) {
		self.my_text = scrLine(279);
		if (!instance_exists(ItemTurboInk) && UberCont.item_got[ITEM_TURBO_INK] == 0) {
			instance_create(112, 112, ItemTurboInk);
		}
	} else if (num > 0) {
		self.my_text = scrLineString(280, string(8 - num));
	} else {
		self.my_text = scrLine(281);
	}
	self.my_wtxt = scrLine(282);
	self.my_htxt = scrLineString(283, string(self.my_text));
	self.my_idle = sprOctopus;
	self.my_talk = sprOctopusTalk;
	self.snd_name = "sndShopkeep";
	self.range += 16;
}

void gml_Object_Octopus_PreCreate_0(objects::Octopus& self) {
	event_inherited();
}

void gml_Object_Octopus_Step_0(objects::Octopus& self) {
	event_inherited();
	if (UberCont.tents > 0 && self.talk == 1) {
		UberCont.showtent = 480;
	}
}

}  // namespace minit
