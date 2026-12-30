#include "minit/game.h"
#include "objects/CaveSparkle.h"
#include "objects/Sparkle.h"

namespace minit {

void gml_Object_CaveSparkle_PreCreate_0(objects::CaveSparkle& self) {
	event_inherited();
}

void gml_Object_CaveSparkle_Step_0(objects::CaveSparkle& self) {
	if (random(30) < 1) {
		var roll = random(room_height);
		for (auto& self : with<objects::Sparkle>(instance_create(random(room_width), roll, Sparkle))) {
			var dir = instance_nearest(self.x, self.y, Wall);
			self.x = at(dir).x + random(16);
			self.y = at(dir).y + random(16);
			self.depth = -10;
		}
	}
}

}  // namespace minit
