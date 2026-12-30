#include "minit/game.h"
#include "objects/Fly.h"

namespace minit {

void gml_Object_Fly_Alarm_0(objects::Fly& self) {
	self.alarm[0] = 30 + random(20);
	motion_add(random(360), 0.3);
	self.speed = 0.2;
	if (instance_exists(Player)) {
		if (point_distance(self.x, self.y, Player.x, Player.y) < 64) {
			motion_add(point_direction(self.x, self.y, Player.x, Player.y), 0.1);
		}
	}
	if (point_distance(self.x, self.y, self.xstart, self.ystart) > 32) {
		motion_add(point_direction(self.x, self.y, self.xstart, self.ystart), 0.25);
	}
	self.speed = 0.2;
}

void gml_Object_Fly_Create_0(objects::Fly& self) {
	self.alarm[0] = 30 + random(20);
	self.speed = 0.2;
	self.direction = random(360);
}

void gml_Object_Fly_PreCreate_0(objects::Fly& self) {
	event_inherited();
}

}  // namespace minit
