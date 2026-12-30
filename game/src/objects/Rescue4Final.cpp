#include "minit/game.h"
#include "objects/Rescue4Final.h"

namespace minit {

void gml_Object_Rescue4Final_Create_0(objects::Rescue4Final& self) {
	event_inherited();
	self.num = 4;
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

void gml_Object_Rescue4Final_PreCreate_0(objects::Rescue4Final& self) {
	event_inherited();
}

}  // namespace minit
