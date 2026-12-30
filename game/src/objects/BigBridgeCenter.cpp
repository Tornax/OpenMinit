#include "minit/game.h"
#include "objects/BigBridgeCenter.h"
#include "objects/Wall.h"

namespace minit {

void gml_Object_BigBridgeCenter_Create_0(objects::BigBridgeCenter& self) {
	if (UberCont.quest_factorybridge == 1) {
		instance_create(self.x, self.y, BigBridgeCenterFront);
		for (auto& self : with<objects::Wall>(instance_create(self.x, self.y + 8, Wall))) {
			self.image_xscale = 3;
			self.image_yscale = 0.5;
		}
		for (auto& self : with<objects::Wall>(instance_create(self.x, self.y + 62, Wall))) {
			self.image_xscale = 3;
		}
		self.visible = true;
	}
}

void gml_Object_BigBridgeCenter_PreCreate_0(objects::BigBridgeCenter& self) {
	event_inherited();
}

}  // namespace minit
