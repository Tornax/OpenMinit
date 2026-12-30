#include "minit/game.h"
#include "objects/Cooler.h"
#include "objects/CorpseFX.h"

namespace minit {

void gml_Object_CorpseFX_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::CorpseFX& self) {
	self.direction = other.image_angle;
}

void gml_Object_CorpseFX_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::CorpseFX& self) {
	move_bounce_solid(1);
}

void gml_Object_CorpseFX_Create_0(objects::CorpseFX& self) {
	self.image_speed = 0.2;
	self.speed = 4 + UberCont.item_got[ITEM_MEGA_SWORD];
	self.friction = 0.3;
}

void gml_Object_CorpseFX_Other_7(objects::CorpseFX& self) {
	self.image_speed = 0;
	self.image_index = 2;
	if (self.visible == true) {
		snd_play(sndEnemyDead);
		GameCont.shake += 3;
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x, self.y, ShardFX);
		}
		self.visible = false;
		if (self.sprite_index == sprTentCoolerDie && !instance_exists(Cooler)) {
			for (auto& self : with<objects::Cooler>(instance_create(self.x, self.y, Cooler))) {
				self.sprite_index = sprCoolerDead;
			}
		}
	}
}

void gml_Object_CorpseFX_PreCreate_0(objects::CorpseFX& self) {
	event_inherited();
}

void gml_Object_CorpseFX_Step_0(objects::CorpseFX& self) {
	if (self.sprite_index == sprTentacleHurt) {
		self.speed = 0;
	}
}

}  // namespace minit
