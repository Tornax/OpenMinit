#include "minit/game.h"
#include "objects/HotelLadder.h"

namespace minit {

void gml_Object_HotelLadder_Alarm_0(objects::HotelLadder& self) {
	self.vspeed = 0;
	GameCont.shake += 2;
	self.depth = -1;
	self.shake = 2;
	snd_play(sndLadderDrop);
}

void gml_Object_HotelLadder_Create_0(objects::HotelLadder& self) {
	self.shake = 0;
}

void gml_Object_HotelLadder_Draw_0(objects::HotelLadder& self) {
	var roll = random(self.shake);
	draw_sprite(self.sprite_index, -1, self.x + round(random(self.shake) - self.shake / 2), self.y + round(roll - self.shake / 2));
	if (self.shake > 0) {
		self.shake -= 0.5;
	}
}

void gml_Object_HotelLadder_PreCreate_0(objects::HotelLadder& self) {
	event_inherited();
}

}  // namespace minit
