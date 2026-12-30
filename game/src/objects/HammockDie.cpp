#include "minit/game.h"
#include "objects/HammockDie.h"

namespace minit {

void gml_Object_HammockDie_Create_0(objects::HammockDie& self) {
	self.image_speed = 0.2;
	snd_play(sndHammockDie);
}

void gml_Object_HammockDie_Other_7(objects::HammockDie& self) {
	self.image_speed = 0;
	self.image_index = self.image_number - 1;
}

void gml_Object_HammockDie_PreCreate_0(objects::HammockDie& self) {
	event_inherited();
}

}  // namespace minit
