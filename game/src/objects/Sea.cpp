#include "minit/game.h"
#include "objects/Sea.h"

namespace minit {

void gml_Object_Sea_Alarm_0(objects::Sea& self) {
	if (!place_meeting(self.x, self.y, washparent) && !place_meeting(self.x, self.y, highwashparent) && !place_meeting(self.x, self.y, Tentacle)) {
		self.alarm[0] = 450 + random(450);
		instance_create(self.x, self.y, Wave);
	}
}

void gml_Object_Sea_Create_0(objects::Sea& self) {
	self.alarm[0] = random(900);
}

void gml_Object_Sea_PreCreate_0(objects::Sea& self) {
	event_inherited();
}

}  // namespace minit
