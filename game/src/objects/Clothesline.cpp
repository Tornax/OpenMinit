#include "minit/game.h"
#include "objects/Clothesline.h"

namespace minit {

void gml_Object_Clothesline_Alarm_0(objects::Clothesline& self) {
	self.image_speed = 0.1;
}

void gml_Object_Clothesline_Alarm_1(objects::Clothesline& self) {
	self.alarm[1] = 60 + random(10);
	if (self.wet > 0) {
		self.wet -= 1;
		instance_create(self.x + 32 + random(8) - 4, self.y + 4, Drop);
	}
}

void gml_Object_Clothesline_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::Clothesline& self) {
	self.wet = 10;
}

void gml_Object_Clothesline_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Clothesline& self) {
	action_kill_object();
}

void gml_Object_Clothesline_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Clothesline& self) {
	action_kill_object();
}

void gml_Object_Clothesline_Create_0(objects::Clothesline& self) {
	self.image_speed = 0.1;
	self.wet = 0;
	self.alarm[1] = 30;
}

void gml_Object_Clothesline_Destroy_0(objects::Clothesline& self) {
	instance_create(self.x, self.y, ClotheslineDie);
}

void gml_Object_Clothesline_Other_7(objects::Clothesline& self) {
	self.image_speed = 0;
	self.alarm[0] = random(30) + 1;
}

void gml_Object_Clothesline_PreCreate_0(objects::Clothesline& self) {
	event_inherited();
}

void gml_Object_Clothesline_Step_0(objects::Clothesline& self) {
	if (instance_exists(Player)) {
		self.depth = min(-2, Player.y - self.y - 16);
	}
}

}  // namespace minit
