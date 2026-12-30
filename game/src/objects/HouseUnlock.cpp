#include "minit/game.h"
#include "objects/HouseCorner.h"
#include "objects/HouseUnlock.h"

namespace minit {

void gml_Object_HouseUnlock_Create_0(objects::HouseUnlock& self) {
	for (auto& self : with<objects::HouseCorner>(instance_create(self.x, self.y, HouseCorner))) {
		self.direction = 0;
	}
	for (auto& self : with<objects::HouseCorner>(instance_create(self.x + self.image_xscale * 16 - 16, self.y, HouseCorner))) {
		self.direction = 270;
	}
	for (auto& self : with<objects::HouseCorner>(instance_create(self.x, self.y + self.image_yscale * 16 - 16, HouseCorner))) {
		self.direction = 90;
	}
	for (auto& self : with<objects::HouseCorner>(instance_create(self.x + self.image_xscale * 16 - 16, self.y + self.image_yscale * 16 - 16, HouseCorner))) {
		self.direction = 180;
	}
}

void gml_Object_HouseUnlock_PreCreate_0(objects::HouseUnlock& self) {
	event_inherited();
}

}  // namespace minit
