#include "minit/game.h"
#include "objects/FlySword.h"

namespace minit {

void gml_Object_FlySword_Create_0(objects::FlySword& self) {
	self.image_index = random(8);
	self.image_speed = 0;
	var roll = random(4);
	motion_add(random(360), roll + 1);
	self.image_speed = 0.1 + random(0.1);
	self.active = 0;
}

void gml_Object_FlySword_Other_0(objects::FlySword& self) {
	if (!instance_exists(BossIntro)) {
		instance_destroy();
	}
}

void gml_Object_FlySword_PreCreate_0(objects::FlySword& self) {
	event_inherited();
}

void gml_Object_FlySword_Step_0(objects::FlySword& self) {
	if (self.active == 1) {
		if (instance_exists(BossIntro)) {
			motion_add(point_direction(self.x, self.y, room_width / 2, room_height / 2), 0.5);
			if (self.speed > BossIntro.speedlimit) {
				self.speed = BossIntro.speedlimit;
			}
		}
	}
}

}  // namespace minit
