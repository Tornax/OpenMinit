#include "minit/game.h"
#include "objects/SkeletonSpawn.h"

namespace minit {

void gml_Object_SkeletonSpawn_Create_0(objects::SkeletonSpawn& self) {
	self.image_speed = 0;
}

void gml_Object_SkeletonSpawn_Other_7(objects::SkeletonSpawn& self) {
	instance_create(self.x, self.y, SkeletonBandit);
	instance_destroy();
}

void gml_Object_SkeletonSpawn_PreCreate_0(objects::SkeletonSpawn& self) {
	event_inherited();
}

void gml_Object_SkeletonSpawn_Step_0(objects::SkeletonSpawn& self) {
	if (instance_exists(Player)) {
		if (Player.y < self.y + 8 && self.image_speed == 0) {
			self.image_speed = 0.2;
		}
	}
}

}  // namespace minit
