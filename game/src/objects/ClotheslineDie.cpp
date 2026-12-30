#include "minit/game.h"
#include "objects/ClotheslineDie.h"

namespace minit {

void gml_Object_ClotheslineDie_Create_0(objects::ClotheslineDie& self) {
	self.image_speed = 0.2;
	snd_play(sndHammockDie);
}

void gml_Object_ClotheslineDie_Other_7(objects::ClotheslineDie& self) {
	self.image_speed = 0;
	self.image_index = self.image_number - 1;
}

void gml_Object_ClotheslineDie_PreCreate_0(objects::ClotheslineDie& self) {
	event_inherited();
}

}  // namespace minit
