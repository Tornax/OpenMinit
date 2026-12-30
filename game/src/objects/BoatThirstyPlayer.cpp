#include "minit/game.h"
#include "objects/BoatThirstyPlayer.h"

namespace minit {

void gml_Object_BoatThirstyPlayer_Create_0(objects::BoatThirstyPlayer& self) {
	self.wave = 0;
	instance_create(self.x - 12, self.y + 2, ThirstyOnBoat);
	self.vspeed = 0.5;
}

void gml_Object_BoatThirstyPlayer_Draw_0(objects::BoatThirstyPlayer& self) {
	draw_sprite(self.sprite_index, -1, round(self.x), round(self.y));
}

void gml_Object_BoatThirstyPlayer_PreCreate_0(objects::BoatThirstyPlayer& self) {
	event_inherited();
}

void gml_Object_BoatThirstyPlayer_Step_0(objects::BoatThirstyPlayer& self) {
	self.x = self.xstart + sin(self.wave);
	self.wave += 0.05;
	if (instance_exists(Player)) {
		Player.x = self.x + 8;
		Player.y = self.y + 3;
	}
	if (place_meeting(self.x, self.y, Wall)) {
		self.speed = 0;
		instance_change(BoatLanded, true);
	}
}

}  // namespace minit
