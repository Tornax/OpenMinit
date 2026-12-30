#include "minit/game.h"
#include "objects/GameOverTile.h"

namespace minit {

void gml_Object_GameOverTile_Alarm_0(objects::GameOverTile& self) {
	self.image_speed = 0.03;
}

void gml_Object_GameOverTile_Create_0(objects::GameOverTile& self) {
	self.image_speed = 0;
}

void gml_Object_GameOverTile_Other_7(objects::GameOverTile& self) {
	self.image_speed = 0;
	self.image_index = self.image_number - 1;
}

void gml_Object_GameOverTile_PreCreate_0(objects::GameOverTile& self) {
	event_inherited();
}

}  // namespace minit
