#include "minit/game.h"
#include "objects/Worker.h"

namespace minit {

void gml_Object_Worker_Create_0(objects::Worker& self) {
	event_inherited();
	self.my_text = "I'M SORRY,#THIS AREA IS#UNDER CONSTRUCTION!";
	self.my_wtxt = "...";
	self.my_htxt = "YOU'RE NOT HELPING!";
	self.my_idle = sprWorker;
	self.my_talk = sprWorkerTalk;
	self.snd_name = "sndWorker";
}

void gml_Object_Worker_PreCreate_0(objects::Worker& self) {
	event_inherited();
}

}  // namespace minit
