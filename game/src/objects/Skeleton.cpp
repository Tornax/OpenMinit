#include "minit/game.h"
#include "objects/Skeleton.h"

namespace minit {

void gml_Object_Skeleton_Create_0(objects::Skeleton& self) {
	self.spr_dead = sprSkeletonDead;
	event_inherited();
	self.snd_die = choose(sndSkeletonDie1, sndSkeletonDie2);
}

void gml_Object_Skeleton_Destroy_0(objects::Skeleton& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(2); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, BoneFX);
		}
	}
	event_inherited();
}

void gml_Object_Skeleton_PreCreate_0(objects::Skeleton& self) {
	event_inherited();
}

}  // namespace minit
