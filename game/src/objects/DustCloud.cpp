#include "minit/game.h"
#include "objects/DustCloud.h"

namespace minit {

void gml_Object_DustCloud_Create_0(objects::DustCloud& self) {
	self.image_speed = 0.1;
	do {
		self.x = round(random(room_width / 16) * 16);
		self.y = round(random(room_height / 16) * 16);
	} while (!place_free(self.x, self.y));
	if (instance_exists(GameCont)) {
		if (GameCont.mapx == 12) {
			self.x += 176;
		}
	}
}

void gml_Object_DustCloud_Other_7(objects::DustCloud& self) {
	action_kill_object();
}

void gml_Object_DustCloud_PreCreate_0(objects::DustCloud& self) {
	event_inherited();
}

}  // namespace minit
