#include "minit/game.h"
#include "objects/CEOFinal.h"
#include "objects/RotatedSword.h"

namespace minit {

void gml_Object_CEOFinal_Create_0(objects::CEOFinal& self) {
	event_inherited();
	self.my_text = scrLine(548);
	self.my_wtxt = scrLine(546);
	self.my_htxt = scrLine(547);
	self.my_idle = sprCEO;
	self.my_talk = sprCEOTalk;
	self.snd_name = "sndCeo_a";
	self.range -= 16;
	self.delay = 1;
}

void gml_Object_CEOFinal_PreCreate_0(objects::CEOFinal& self) {
	event_inherited();
}

void gml_Object_CEOFinal_Step_0(objects::CEOFinal& self) {
	event_inherited();
	self.activate = 1;
	for (auto& self : with<objects::RotatedSword>()) {
		if (self.active == 0) {
			other.activate = 0;
		}
	}
	if (self.activate == 1) {
		instance_destroy();
		instance_create(self.x, self.y, CEOFinalHit);
	}
}

}  // namespace minit
