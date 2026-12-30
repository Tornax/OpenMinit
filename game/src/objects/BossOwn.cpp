#include "minit/game.h"
#include "objects/BossOwn.h"

namespace minit {

void gml_Object_BossOwn_Alarm_0(objects::BossOwn& self) {
	instance_destroy();
}

void gml_Object_BossOwn_Create_0(objects::BossOwn& self) {
	self.alarm[0] = 60;
}

void gml_Object_BossOwn_PreCreate_0(objects::BossOwn& self) {
	event_inherited();
}

void gml_Object_BossOwn_Step_0(objects::BossOwn& self) {
	if (instance_exists(self.creator)) {
		self.x = at(self.creator).x;
		self.y = at(self.creator).y;
	}
}

}  // namespace minit
