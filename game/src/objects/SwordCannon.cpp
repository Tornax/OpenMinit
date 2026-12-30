#include "minit/game.h"
#include "objects/OasisBossSword.h"
#include "objects/SwordCannon.h"

namespace minit {

void gml_Object_SwordCannon_Alarm_0(objects::SwordCannon& self) {
	self.alarm[0] = 15;
	for (auto& self : with<objects::OasisBossSword>(instance_create(self.x + 8, self.y + 8, OasisBossSword))) {
		self.creator = other.id;
		motion_add(other.direction, 2);
		self.image_angle = self.direction;
	}
}

void gml_Object_SwordCannon_Create_0(objects::SwordCannon& self) {
	self.alarm[0] = 15;
}

void gml_Object_SwordCannon_PreCreate_0(objects::SwordCannon& self) {
	event_inherited();
}

}  // namespace minit
