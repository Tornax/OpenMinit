#include "minit/game.h"
#include "objects/Explorer.h"

namespace minit {

void gml_Object_Explorer_Create_0(objects::Explorer& self) {
	event_inherited();
	self.my_text = scrLine(423);
	self.my_wtxt = scrLine(424);
	self.my_htxt = scrLine(425);
	self.my_idle = sprExplorer;
	self.my_talk = sprExplorerTalk;
	self.delay = 2;
	self.snd_name = "sndExplorer";
}

void gml_Object_Explorer_PreCreate_0(objects::Explorer& self) {
	event_inherited();
}

void gml_Object_Explorer_Step_0(objects::Explorer& self) {
	event_inherited();
	if (self.talk == 1) {
		UberCont.quest_hotelnpc[GUEST_PIG] = 1;
	}
}

}  // namespace minit
