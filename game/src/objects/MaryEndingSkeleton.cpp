#include "minit/game.h"
#include "objects/MaryEndingSkeleton.h"

namespace minit {

void gml_Object_MaryEndingSkeleton_Create_0(objects::MaryEndingSkeleton& self) {
	self.image_speed = 0;
}

void gml_Object_MaryEndingSkeleton_Other_7(objects::MaryEndingSkeleton& self) {
	if (self.sprite_index == sprSkeletonSpawn) {
		self.sprite_index = sprSkeletonIdle;
		self.image_speed = 0.2;
	}
}

void gml_Object_MaryEndingSkeleton_PreCreate_0(objects::MaryEndingSkeleton& self) {
	event_inherited();
}

}  // namespace minit
