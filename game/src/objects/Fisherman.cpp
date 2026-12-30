#include "minit/game.h"
#include "objects/Fisherman.h"

namespace minit {

void gml_Object_Fisherman_Create_0(objects::Fisherman& self) {
	event_inherited();
	self.my_text = "IT'S A LOVELY DAY TODAY!";
	self.my_idle = sprFisherman;
	self.my_talk = sprFishermanTalk;
}

void gml_Object_Fisherman_PreCreate_0(objects::Fisherman& self) {
	event_inherited();
}

}  // namespace minit
