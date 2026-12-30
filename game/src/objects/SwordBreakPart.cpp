#include "minit/game.h"
#include "objects/ExploSmoke.h"
#include "objects/SwordBreakPart.h"

namespace minit {

void gml_Object_SwordBreakPart_Alarm_0(objects::SwordBreakPart& self) {
	if (self.image_index != 0 || self.sprite_index == sprHeartBreak) {
		self.direction = 360 / self.image_number * self.image_index + 270;
		self.speed = 1 + random(1);
		var roll = random(16);
		instance_create(self.x + random(16) - 8, self.y + roll - 8, Sparkle);
		for (auto& self : with<objects::ExploSmoke>(instance_create(self.x, self.y, ExploSmoke))) {
			self.direction = other.direction;
			self.speed *= 2;
		}
	}
	GameCont.shake += 2;
}

void gml_Object_SwordBreakPart_Alarm_1(objects::SwordBreakPart& self) {
	if (self.alarm[0] > 10) {
		self.x += self.shake;
	}
	self.alarm[1] = 2;
	self.shake = -self.shake;
}

void gml_Object_SwordBreakPart_Create_0(objects::SwordBreakPart& self) {
	self.image_speed = 0;
	self.alarm[0] = 120;
	self.alarm[1] = 60;
	self.shake = 1;
}

void gml_Object_SwordBreakPart_PreCreate_0(objects::SwordBreakPart& self) {
	event_inherited();
}

}  // namespace minit
