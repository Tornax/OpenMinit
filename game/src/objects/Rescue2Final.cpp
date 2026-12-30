#include "minit/game.h"
#include "objects/Rescue2Final.h"

namespace minit {

void gml_Object_Rescue2Final_Create_0(objects::Rescue2Final& self) {
	event_inherited();
	self.num = 2;
	self.my_text = scrLine(528);
	self.my_wtxt = scrLine(523);
	self.my_htxt = scrLine(524);
	self.my_idle = sprCEO;
	self.my_talk = sprCEOTalk;
	self.snd_name = "sndSadcat";
	if (GameCont.quest_totalceo != GameCont.quest_maxceo) {
		instance_destroy();
	}
}

void gml_Object_Rescue2Final_PreCreate_0(objects::Rescue2Final& self) {
	event_inherited();
}

}  // namespace minit
