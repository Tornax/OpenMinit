#include "minit/game.h"
#include "objects/Storekeeper.h"

namespace minit {

void gml_Object_Storekeeper_Create_0(objects::Storekeeper& self) {
	event_inherited();
	self.cost = 7 + UberCont.plus * 2;
	if (UberCont.item_got[ITEM_FAST_SHOES] == 1) {
		self.my_text = scrLine(263);
	} else {
		self.my_text = scrLineString(264, string(self.cost));
		if (UberCont.coins >= self.cost) {
			self.my_text = scrLine(265);
			instance_create(self.x, self.y + 32, ItemShoes);
		}
	}
	self.my_wtxt = scrLine(266);
	self.my_htxt = scrLine(267);
	self.my_idle = sprCrocIdleStore;
	self.my_talk = sprCrocTalk;
	self.delay = 2.4;
	self.range = 70;
	self.snd_name = "sndBartender";
}

void gml_Object_Storekeeper_PreCreate_0(objects::Storekeeper& self) {
	event_inherited();
}

void gml_Object_Storekeeper_Step_0(objects::Storekeeper& self) {
	if (self.talk == 1) {
		UberCont.showcoin = 480;
	}
	event_inherited();
}

}  // namespace minit
