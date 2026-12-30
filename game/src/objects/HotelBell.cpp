#include "minit/game.h"
#include "objects/HotelBell.h"

namespace minit {

void gml_Object_HotelBell_Alarm_0(objects::HotelBell& self) {
	self.ding = 0;
}

void gml_Object_HotelBell_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::HotelBell& self) {
	if (self.ding == 0 && self.image_speed == 0) {
		self.ding = 1;
		audio_stop_sound(sndHotelBell);
		snd_play(sndHotelBell);
		self.image_speed = 0.5;
	}
	self.alarm[0] = 2;
}

void gml_Object_HotelBell_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::HotelBell& self) {
	if (self.ding == 0 && self.image_speed == 0) {
		self.ding = 1;
		audio_stop_sound(sndHotelBell);
		snd_play(sndHotelBell);
		self.image_speed = 0.5;
	}
	self.alarm[0] = 2;
}

void gml_Object_HotelBell_Create_0(objects::HotelBell& self) {
	self.ding = 0;
	self.image_speed = 0;
}

void gml_Object_HotelBell_Other_7(objects::HotelBell& self) {
	self.image_speed = 0;
	self.image_index = 0;
}

void gml_Object_HotelBell_PreCreate_0(objects::HotelBell& self) {
	event_inherited();
}

}  // namespace minit
