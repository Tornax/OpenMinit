#include "minit/game.h"
#include "objects/Worker_ENDOFDEMO.h"

namespace minit {

void gml_Object_Worker_ENDOFDEMO_Create_0(objects::Worker_ENDOFDEMO& self) {
	event_inherited();
	self.my_text = "YOU FINISHED THE DEMO!#THANKS FOR PLAYING!";
	self.my_wtxt = "FOLLOW US ON TWITTER:#@KITTYCALIS#@JWAAAAP#@JUKIOKALLIO#@ZERSTOERER#@DEVOLVERDIGITAL";
	self.my_htxt = "YOU'RE NOT HELPING!#THE GAME WON'T BE DONE SOONER!";
	self.my_idle = sprWorkerPhone;
	self.my_talk = sprWorkerPhoneTalk;
	self.snd_name = "sndWorker";
}

void gml_Object_Worker_ENDOFDEMO_PreCreate_0(objects::Worker_ENDOFDEMO& self) {
	event_inherited();
}

}  // namespace minit
