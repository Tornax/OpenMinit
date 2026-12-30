#include "minit/game.h"
#include "objects/Smith.h"
#include "objects/SmithSword.h"

namespace minit {

void gml_Object_SmithSword_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::SmithSword& self) {
	instance_destroy();
	instance_create(self.x, self.y, ItemMegaSword);
	for (auto& self : with<objects::Smith>()) {
		instance_destroy();
		instance_create(self.x, self.y, Smith);
	}
}

void gml_Object_SmithSword_Create_0(objects::SmithSword& self) {
	self.image_speed = 0;
	if (UberCont.quest_smith != 1) {
		instance_destroy();
	}
}

void gml_Object_SmithSword_PreCreate_0(objects::SmithSword& self) {
	event_inherited();
}

}  // namespace minit
