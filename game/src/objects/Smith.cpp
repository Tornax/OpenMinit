#include "minit/game.h"
#include "objects/Smith.h"

namespace minit {

void gml_Object_Smith_Create_0(objects::Smith& self) {
	event_inherited();
	self.my_idle = sprSmith;
	self.my_talk = sprSmithTalk;
	self.snd_name = "sndSmith";
	self.delay = 2.4;
	self.my_wtxt = scrLine(499);
	self.my_htxt = scrLine(498);
	self.my_text = scrLine(500);
	if (UberCont.quest_convright + UberCont.quest_convleft == 1) {
		self.my_text = scrLine(501);
	}
	if (UberCont.quest_convright == 1 && UberCont.quest_convleft == 1) {
		self.my_text = scrLine(502);
	}
	if (UberCont.quest_smith == 1) {
		self.my_text = scrLine(503);
	}
	if (instance_exists(ItemMegaSword)) {
		self.my_text = scrLine(504);
	}
	if (UberCont.quest_smith == 2) {
		self.my_text = scrLine(505);
	}
	if (GameCont.quest_totalceo == GameCont.quest_maxceo) {
		instance_destroy();
	}
}

void gml_Object_Smith_PreCreate_0(objects::Smith& self) {
	event_inherited();
}

}  // namespace minit
