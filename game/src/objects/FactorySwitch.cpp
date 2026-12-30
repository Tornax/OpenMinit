#include "minit/game.h"
#include "objects/FactorySwitch.h"

namespace minit {

void gml_Object_FactorySwitch_Alarm_0(objects::FactorySwitch& self) {
	self.image_index = 0;
	self.sprite_index = sprPistonDown;
	self.image_speed = 0.2;
	snd_play(sndIslandScrewFail);
}

void gml_Object_FactorySwitch_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::FactorySwitch& self) {
	if (self.sprite_index == sprPistonDown) {
		self.image_index = 0;
		snd_play(sndIslandScrew);
		self.sprite_index = sprPistonUp;
		self.image_speed = 0.2;
		self.alarm[0] = 540;
	}
}

void gml_Object_FactorySwitch_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::FactorySwitch& self) {
	if (self.sprite_index == sprPistonDown) {
		self.image_index = 0;
		snd_play(sndIslandScrew);
		self.sprite_index = sprPistonUp;
		self.image_speed = 0.2;
		self.alarm[0] = 540;
	}
}

void gml_Object_FactorySwitch_Create_0(objects::FactorySwitch& self) {
	instance_create(self.x, self.y, Wall);
	self.image_speed = 0;
	self.image_index = self.image_number - 1;
}

void gml_Object_FactorySwitch_Other_7(objects::FactorySwitch& self) {
	self.image_speed = 0;
	self.image_index = self.image_number - 1;
}

void gml_Object_FactorySwitch_PreCreate_0(objects::FactorySwitch& self) {
	event_inherited();
}

}  // namespace minit
