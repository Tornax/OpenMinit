#include "minit/game.h"
#include "objects/SmithFinalMachine.h"

namespace minit {

void gml_Object_SmithFinalMachine_Create_0(objects::SmithFinalMachine& self) {
	event_inherited();
	self.my_idle = sprSmith;
	self.my_talk = sprSmithTalk;
	self.snd_name = "sndSmith";
	self.my_htxt = scrLine(507);
	self.my_wtxt = scrLine(508);
	self.my_text = scrLine(509);
	if (GameCont.quest_totalceo != GameCont.quest_maxceo) {
		instance_destroy();
	}
}

void gml_Object_SmithFinalMachine_PreCreate_0(objects::SmithFinalMachine& self) {
	event_inherited();
}

}  // namespace minit
