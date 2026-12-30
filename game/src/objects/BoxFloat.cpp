#include "minit/game.h"
#include "objects/BoxFloat.h"

namespace minit {

void gml_Object_BoxFloat_Collision_75818a8f_cdd2_480e_8ec5_78f14e60306e(objects::BoxFloat& self) {
	if (self.visible == true) {
		for (Scope self : with(other.id)) {
			instance_destroy();
		}
	}
}

void gml_Object_BoxFloat_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9(objects::BoxFloat& self) {
	show_debug_message("BoxFloat collides with WaterWall");
	if (self.visible == true) {
		for (Scope self : with(other.id)) {
			instance_destroy();
		}
		if (place_meeting(self.x - 16, self.y, waterparent) && !place_meeting(self.x - 16, self.y, WaterWall)) {
			instance_create(self.x - 16 + 8, self.y + 8, WaterWall);
		}
		if (place_meeting(self.x + 16, self.y, waterparent) && !place_meeting(self.x + 16, self.y, WaterWall)) {
			instance_create(self.x + 16 + 8, self.y + 8, WaterWall);
		}
		if (place_meeting(self.x, self.y - 16, waterparent) && !place_meeting(self.x, self.y - 16, WaterWall)) {
			instance_create(self.x + 8, self.y - 16 + 8 - 6, WaterWall);
		}
		if (place_meeting(self.x, self.y + 16, waterparent) && !place_meeting(self.x, self.y + 16, WaterWall)) {
			instance_create(self.x + 8, self.y + 16 + 8, WaterWall);
		}
	}
}

void gml_Object_BoxFloat_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10(objects::BoxFloat& self) {
	if (self.visible == true) {
		for (Scope self : with(other.id)) {
			instance_destroy();
		}
	}
}

void gml_Object_BoxFloat_Other_4(objects::BoxFloat& self) {
	var metWaterWall = 0;
	if (place_meeting(self.x - 16, self.y, WaterWall)) {
		var inst = position_meeting(self.x - 16, self.y, WaterWall);
		instance_destroy(inst);
		metWaterWall = 1;
	}
	if (place_meeting(self.x + 16, self.y, WaterWall)) {
		var inst = position_meeting(self.x + 16, self.y, WaterWall);
		instance_destroy(inst);
		metWaterWall = 1;
	}
	if (place_meeting(self.x, self.y - 16, WaterWall)) {
		var inst = position_meeting(self.x, self.y - 16, WaterWall);
		instance_destroy(inst);
		metWaterWall = 1;
	}
	if (place_meeting(self.x, self.y + 16, WaterWall)) {
		var inst = position_meeting(self.x, self.y + 16, WaterWall);
		instance_destroy(inst);
		metWaterWall = 1;
	}
	if (metWaterWall) {
		show_debug_message("creating and destroying Waterwall destroying the WaterWall");
		if (place_meeting(self.x - 16, self.y, waterparent) && !place_meeting(self.x - 16, self.y, WaterWall) && !place_meeting(self.x - 16, self.y, BoxFloat)) {
			instance_create(self.x - 16 + 8, self.y + 8, WaterWall);
		}
		if (place_meeting(self.x + 16, self.y, waterparent) && !place_meeting(self.x + 16, self.y, WaterWall) && !place_meeting(self.x + 16, self.y, BoxFloat)) {
			instance_create(self.x + 16 + 8, self.y + 8, WaterWall);
		}
		if (place_meeting(self.x, self.y - 16, waterparent) && !place_meeting(self.x, self.y - 16, WaterWall) && !place_meeting(self.x, self.y - 16, BoxFloat)) {
			instance_create(self.x + 8, self.y - 16 + 8 - 6, WaterWall);
		}
		if (place_meeting(self.x, self.y + 16, waterparent) && !place_meeting(self.x, self.y + 16, WaterWall) && !place_meeting(self.x, self.y + 16, BoxFloat)) {
			instance_create(self.x + 8, self.y + 16 + 8, WaterWall);
		}
	}
}

void gml_Object_BoxFloat_PreCreate_0(objects::BoxFloat& self) {
	event_inherited();
}

void gml_Object_BoxFloat_Step_1(objects::BoxFloat& self) {
	if (room != self.rom) {
		self.visible = false;
	} else {
		self.visible = true;
	}
	self.depth = 2;
}

}  // namespace minit
