#include "minit/game.h"
#include "objects/BigSkeleton.h"

namespace minit {

void gml_Object_BigSkeleton_Create_0(objects::BigSkeleton& self) {
	self.spr_dead = sprBigSkeletonDead;
	event_inherited();
	self.snd_die = choose(sndSkeletonDie1, sndSkeletonDie2);
}

void gml_Object_BigSkeleton_Destroy_0(objects::BigSkeleton& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(4); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, BoneFX);
		}
	}
	event_inherited();
}

void gml_Object_BigSkeleton_PreCreate_0(objects::BigSkeleton& self) {
	event_inherited();
}

}  // namespace minit
