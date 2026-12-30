#include "minit/game.h"
#include "objects/Quicksand.h"

namespace minit {

void gml_Object_Quicksand_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Quicksand& self) {
	self.image_index += other.speed / 6;
}

void gml_Object_Quicksand_Create_0(objects::Quicksand& self) {
	self.sprite_index = choose(sprQuickSand, sprQuickSand2);
	self.image_speed = 0.003;
	self.image_index = random(4);
}

void gml_Object_Quicksand_PreCreate_0(objects::Quicksand& self) {
	event_inherited();
}

}  // namespace minit
