#include "minit/game.h"
#include "objects/ConveyorBeltNPC.h"

namespace minit {

void gml_Object_ConveyorBeltNPC_Create_0(objects::ConveyorBeltNPC& self) {
	event_inherited();
	if (UberCont.quest_convright == 1) {
		self.conv = 1;
		self.my_text = scrLine(455);
	} else {
		self.conv = 0;
		self.my_text = scrLine(456);
	}
	self.my_wtxt = scrLine(457);
	self.my_htxt = scrLine(458);
	self.my_idle = sprMechanic;
	self.my_talk = sprMechanicTalk;
	self.delay = 1;
	self.snd_name = "sndConveyorNPC";
}

void gml_Object_ConveyorBeltNPC_PreCreate_0(objects::ConveyorBeltNPC& self) {
	event_inherited();
}

void gml_Object_ConveyorBeltNPC_Step_0(objects::ConveyorBeltNPC& self) {
	event_inherited();
	if (place_meeting(self.x, self.y, BeltU) && place_free(self.x, self.y - 0.5)) {
		self.y -= 0.5;
	}
	if (place_meeting(self.x, self.y, BeltD) && place_free(self.x, self.y + 0.5)) {
		self.y += 0.5;
	}
	if (place_meeting(self.x, self.y, BeltL) && place_free(self.x - 0.5, self.y)) {
		self.x -= 0.5;
	}
	if (place_meeting(self.x, self.y, BeltR) && place_free(self.x + 0.5, self.y)) {
		self.x += 0.5;
	}
	if (self.conv == 0 && UberCont.quest_convright == 1) {
		instance_destroy();
		instance_create(self.x, self.y, ConveyorBeltNPC);
	}
}

}  // namespace minit
