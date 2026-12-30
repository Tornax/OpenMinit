#include "minit/game.h"
#include "objects/SnakeNPC.h"

namespace minit {

void gml_Object_SnakeNPC_Create_0(objects::SnakeNPC& self) {
	event_inherited();
	self.my_text = "THANKSSS!#END OF DEMO.";
	self.my_idle = sprSnakeNPC;
	self.my_talk = sprSnakeNPCTalk;
	if (UberCont.item_got[ITEM_FLASHLIGHT] == 0) {
		instance_destroy();
	}
}

void gml_Object_SnakeNPC_PreCreate_0(objects::SnakeNPC& self) {
	event_inherited();
}

}  // namespace minit
