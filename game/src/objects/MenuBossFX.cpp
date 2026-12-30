#include "minit/game.h"
#include "objects/FlySword.h"
#include "objects/MenuBossFX.h"

namespace minit {

void gml_Object_MenuBossFX_PreCreate_0(objects::MenuBossFX& self) {
	event_inherited();
}

void gml_Object_MenuBossFX_Step_0(objects::MenuBossFX& self) {
	if (random(10) < 1) {
		for (auto& self : with<objects::FlySword>(instance_create(self.x, self.y, FlySword))) {
			self.direction = random(360);
			self.speed /= 4;
			self.image_speed /= 3;
		}
	}
}

}  // namespace minit
