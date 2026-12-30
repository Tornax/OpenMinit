#include "minit/game.h"
#include "objects/E3_Panic.h"

namespace minit {

void gml_Object_E3_Panic_Create_0(objects::E3_Panic& self) {
	event_inherited();
	self.pitch = 1.3;
	self.snd_name = "sndWorker";
	self.my_text = "IT'S A DISASTER!#HOW CAN WE RUN E3#WITH ALL THESE FIRES?";
	self.my_wtxt = "THAT'S A GREAT IDEA!";
	self.my_htxt = "HIT THE SWITCH!";
	self.my_idle = sprWorkerSheet;
	self.my_talk = sprWorkerSheetTalk;
	if (UberCont.item_got[ITEM_WATERING_CAN] == 0) {
		self.my_text = "IF ONLY SOMEONE HAD#A WATERING CAN!#I SAW ONE NEAR THE#BEACH ONCE...";
	}
	if (UberCont.quest_e3 == 1) {
		self.my_text = "MY BOSS IS GOING TO#BE SO HAPPY!";
		self.my_wtxt = "CAN'T BELIEVE THAT'S#HOW YOU FIXED#EXPENSIVE EQUIPMENT!";
		self.my_htxt = "???";
	}
}

void gml_Object_E3_Panic_PreCreate_0(objects::E3_Panic& self) {
	event_inherited();
}

}  // namespace minit
