#include "minit/game.h"
#include "objects/TrashCanDie.h"

namespace minit {

void gml_Object_TrashCanDie_Create_0(objects::TrashCanDie& self) {
	self.image_speed = 0.2;
}

void gml_Object_TrashCanDie_Other_7(objects::TrashCanDie& self) {
	self.image_speed = 0;
	self.image_index = self.image_number - 1;
}

void gml_Object_TrashCanDie_PreCreate_0(objects::TrashCanDie& self) {
	event_inherited();
}

}  // namespace minit
