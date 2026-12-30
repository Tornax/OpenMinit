#include "minit/game.h"
#include "objects/Bear.h"

namespace minit {

void gml_Object_Bear_Create_0(objects::Bear& self) {
	event_inherited();
	self.my_text = "IT'S SO HARD TO READ#IN THE DARK...";
	self.my_wtxt = "MY BOOK!";
	self.my_htxt = "GET OUT OF HERE!";
	self.my_idle = sprBear;
	self.my_talk = sprBearTalk;
	self.snd_name = "sndSadcat";
}

void gml_Object_Bear_PreCreate_0(objects::Bear& self) {
	event_inherited();
}

}  // namespace minit
