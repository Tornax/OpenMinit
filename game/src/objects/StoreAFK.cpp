#include "minit/game.h"
#include "objects/StoreAFK.h"

namespace minit {

void gml_Object_StoreAFK_Create_0(objects::StoreAFK& self) {
	event_inherited();
	self.my_text = scrLine(269);
	self.my_wtxt = scrLine(270);
	self.my_htxt = scrLine(271);
	self.my_idle = sprAFK;
	self.my_talk = sprAFK;
	self.range = 70;
	self.snd_name = "sndShopkeep";
}

void gml_Object_StoreAFK_PreCreate_0(objects::StoreAFK& self) {
	event_inherited();
}

}  // namespace minit
