#include "minit/game.h"
#include "objects/BearSleep.h"

namespace minit {

void gml_Object_BearSleep_Create_0(objects::BearSleep& self) {
	event_inherited();
	self.my_text = "IT'S SO HARD TO SLEEP#WITH ALL THOSE LIGHTS";
	self.my_wtxt = "WHAT?";
	self.my_htxt = "UGH!";
	self.my_idle = sprBearSleep;
	self.my_talk = sprBearSleepTalk;
	self.snd_name = "sndSadcat";
}

void gml_Object_BearSleep_PreCreate_0(objects::BearSleep& self) {
	event_inherited();
}

}  // namespace minit
