#include "minit/game.h"
#include "objects/HealthUp.h"
#include "objects/StoreKeeper2.h"

namespace minit {

void gml_Object_StoreKeeper2_Create_0(objects::StoreKeeper2& self) {
	event_inherited();
	self.pitch = 0.9;
	if (UberCont.item_got[ITEM_FAST_SHOES] == 0) {
		instance_destroy();
	}
	if (UberCont.hpup_got[4] == 1) {
		self.my_text = scrLine(273);
	} else if (UberCont.coins >= UberCont.total_coin) {
		for (auto& self : with<objects::HealthUp>(instance_create(self.x, self.y + 32, HealthUp))) {
			self.num = 4;
		}
		self.my_text = scrLine(277);
	} else {
		self.my_text = scrLineString(274, string(UberCont.total_coin));
	}
	self.my_wtxt = scrLine(275);
	self.my_htxt = scrLine(276);
	self.my_idle = sprCrocBasementIdle;
	self.my_talk = sprCrocBasementTalk;
	self.delay = 2.4;
	self.range = 70;
	self.snd_name = "sndBartender";
}

void gml_Object_StoreKeeper2_PreCreate_0(objects::StoreKeeper2& self) {
	event_inherited();
}

void gml_Object_StoreKeeper2_Step_0(objects::StoreKeeper2& self) {
	if (self.talk == 1) {
		UberCont.showcoin = 480;
	}
	event_inherited();
}

}  // namespace minit
