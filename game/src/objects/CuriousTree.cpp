#include "minit/game.h"
#include "objects/CuriousTree.h"

namespace minit {

void gml_Object_CuriousTree_Create_0(objects::CuriousTree& self) {
	event_inherited();
	self.my_text = scrLine(552);
	self.my_htxt = scrLine(554);
	self.my_wtxt = scrLine(553);
	self.my_idle = sprSecretTree;
	self.my_talk = sprSecretTreeTalk;
	self.delay = 2;
	self.snd_name = "sndThorsten";
	self.range -= 16;
	self.foto = 0;
}

void gml_Object_CuriousTree_PreCreate_0(objects::CuriousTree& self) {
	event_inherited();
}

void gml_Object_CuriousTree_Step_0(objects::CuriousTree& self) {
	if (instance_exists(oCamera)) {
		self.talk = 0;
		self.foto = 1;
	} else if (self.foto == 1) {
		self.my_text = scrLine(555);
		self.visible = true;
	}
	event_inherited();
}

}  // namespace minit
