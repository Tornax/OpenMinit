#include "minit/game.h"
#include "objects/TreeBottom.h"
#include "objects/TreePart.h"

namespace minit {

void gml_Object_TreePart_Alarm_0(objects::TreePart& self) {
	self.vspeed = 0;
	if (self.sprite_index == sprTree3Top) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, PalmLeafFX);
		}
		self.sprite_index = sprTree3TopNoLeaves;
	}
	move_snap(16, 16);
	if (!place_meeting(self.x, self.y + 16, TreeBottom) && !place_meeting(self.x, self.y + 16, TreePart)) {
		instance_destroy();
		for (auto& self : with<objects::TreeBottom>(instance_create(self.x, self.y, TreeBottom))) {
			self.starty = other.starty;
			self.sprite_index = other.sprite_index;
			self.image_index = other.image_index;
			self.dir = other.dir;
			self.image_speed = 0;
		}
	}
}

void gml_Object_TreePart_PreCreate_0(objects::TreePart& self) {
	event_inherited();
}

void gml_Object_TreePart_Step_0(objects::TreePart& self) {
	if (instance_exists(Player)) {
		self.depth = min(-6, Player.y - self.starty - 8);
	}
}

}  // namespace minit
