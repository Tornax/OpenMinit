#include "minit/game.h"
#include "objects/BossHilt3.h"

namespace minit {

void gml_Object_BossHilt3_Create_0(objects::BossHilt3& self) {
	self.right = 1;
	self.image_speed = 0.05;
	event_inherited();
	self.angle = 0;
	self.rotspeed = 1;
	self.dist = 10;
}

void gml_Object_BossHilt3_PreCreate_0(objects::BossHilt3& self) {
	event_inherited();
}

void gml_Object_BossHilt3_Step_0(objects::BossHilt3& self) {
	if (instance_number(BossPart3) == 0) {
		instance_destroy();
	}
	self.x = Boss.x + lengthdir_x(self.dist, self.angle + self.num * 45);
	self.y = Boss.y + lengthdir_y(self.dist, self.angle + self.num * 45);
	self.angle -= 1 * Boss.rotdir * self.rotspeed;
	if (instance_exists(BossSpin)) {
		if (self.rotspeed < 11) {
			self.rotspeed += 0.5;
		}
	} else if (self.rotspeed > 1) {
		self.rotspeed -= 0.5;
	}
	self.image_angle = point_direction(Boss.x, Boss.y, self.x, self.y);
}

}  // namespace minit
