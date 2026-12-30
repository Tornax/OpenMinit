#include "minit/game.h"
#include "objects/BossBox.h"

namespace minit {

void gml_Object_BossBox_Create_0(objects::BossBox& self) {
	self.z = 240;
}

void gml_Object_BossBox_Draw_0(objects::BossBox& self) {
	draw_sprite(self.sprite_index, -1, self.x, self.y - self.z);
}

void gml_Object_BossBox_PreCreate_0(objects::BossBox& self) {
	event_inherited();
}

void gml_Object_BossBox_Step_2(objects::BossBox& self) {
	if (self.z > 0) {
		self.z -= 8;
	} else {
		instance_destroy();
		instance_create(self.x, self.y, Box);
		for (int count = repeats(3); count > 0; count--) {
			var roll = random(8);
			instance_create(self.x + 4 + random(8), self.y + 4 + roll, SmallSmokeFX);
		}
		GameCont.shake += 2;
	}
}

}  // namespace minit
