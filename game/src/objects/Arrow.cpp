#include "minit/game.h"
#include "objects/Arrow.h"
#include "objects/ArrowDead.h"
#include "objects/ArrowWall.h"

namespace minit {

void gml_Object_Arrow_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Arrow& self) {
	self.direction = other.direction;
	snd_play(sndArrowDeflect);
	for (auto& self : with<objects::ArrowDead>(instance_create(self.x, self.y, ArrowDead))) {
		self.direction = other.direction + 90 + random(30) - 15;
		self.image_angle = other.image_angle;
		self.image_index = 0;
		self.speed = other.speed;
	}
	for (auto& self : with<objects::ArrowDead>(instance_create(self.x, self.y, ArrowDead))) {
		self.direction = other.direction - 90 + random(30) - 15;
		self.image_angle = other.image_angle;
		self.image_index = 1;
		self.speed = other.speed;
	}
	instance_destroy();
}

void gml_Object_Arrow_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Arrow& self) {
	if (other.hurt == 0) {
		snd_play(sndArrowHitPlayer);
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		for (Scope self : with(other.id)) {
			motion_add(other.image_angle, 5);
		}
		instance_destroy();
	}
}

void gml_Object_Arrow_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Arrow& self) {
	self.direction = other.direction;
	snd_play(sndArrowDeflect);
	for (auto& self : with<objects::ArrowDead>(instance_create(self.x, self.y, ArrowDead))) {
		self.direction = other.direction + 90 + random(30) - 15;
		self.image_angle = other.image_angle;
		self.image_index = 0;
		self.speed = other.speed;
	}
	for (auto& self : with<objects::ArrowDead>(instance_create(self.x, self.y, ArrowDead))) {
		self.direction = other.direction - 90 + random(30) - 15;
		self.image_angle = other.image_angle;
		self.image_index = 1;
		self.speed = other.speed;
	}
	instance_destroy();
}

void gml_Object_Arrow_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Arrow& self) {
	instance_destroy();
	for (auto& self : with<objects::ArrowWall>(instance_create(self.x, self.y, ArrowWall))) {
		self.image_angle = other.image_angle;
	}
	snd_play(sndArrowHitWall);
}

void gml_Object_Arrow_Create_0(objects::Arrow& self) {
	self.image_speed = 0.2;
}

void gml_Object_Arrow_Other_0(objects::Arrow& self) {
	action_kill_object();
}

void gml_Object_Arrow_PreCreate_0(objects::Arrow& self) {
	event_inherited();
}

void gml_Object_Arrow_Step_0(objects::Arrow& self) {
	if (!instance_exists(self.creator)) {
		instance_destroy();
	}
}

}  // namespace minit
