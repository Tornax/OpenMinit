#include "minit/game.h"
#include "objects/BossIntro.h"
#include "objects/CEOFinalHit.h"
#include "objects/Darkness.h"
#include "objects/FlySword.h"
#include "objects/Player.h"

namespace minit {

void gml_Object_BossIntro_Alarm_0(objects::BossIntro& self) {
	self.active = 1;
	self.mycol = c_black;
	for (auto& self : with<objects::FlySword>()) {
		self.active = 1;
		self.sprite_index = sprSwordRotateWhite;
	}
	snd_play(sndFinalBossAnticipation);
	instance_create(self.x, self.y, Darkness);
	self.image_speed = 0.1;
	snd_play(choose(sndExplosion1, sndExplosion2));
}

void gml_Object_BossIntro_Alarm_1(objects::BossIntro& self) {
	if (instance_exists(Player)) {
		room_goto(romBoss);
	} else {
		instance_destroy();
	}
}

void gml_Object_BossIntro_Alarm_2(objects::BossIntro& self) {
	self.speed = 0;
}

void gml_Object_BossIntro_Create_0(objects::BossIntro& self) {
	for (auto& self : with<objects::Darkness>()) {
		instance_destroy();
	}
	for (auto& self : with<objects::CEOFinalHit>()) {
		instance_destroy();
	}
	self.mycol = c_white;
	self.alarm[0] = 240;
	self.alarm[1] = 400;
	self.active = 0;
	self.speedlimit = 8;
	self.widescreen = 0;
	self.image_speed = 0;
	self.ang = 0;
	motion_add(point_direction(self.x, self.y, room_width / 2, room_height / 2), 1);
	self.alarm[2] = point_distance(self.x, self.y, room_width / 2, room_height / 2);
	self.spin = 2;
	audio_stop_sound(sndBeltLoop);
	audio_stop_sound(ambFactory);
	scrMusicPause();
}

void gml_Object_BossIntro_Draw_0(objects::BossIntro& self) {
	draw_set_color(self.mycol);
	draw_rectangle(0, 0, room_width, room_height, false);
	for (auto& self : with<objects::FlySword>()) {
		draw_self();
	}
	draw_sprite(sprBossIntro, -1, self.x, self.y);
	if (self.widescreen < 40) {
		self.widescreen += 4;
	}
	draw_set_color(c_black);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + self.widescreen, false);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - self.widescreen, false);
}

void gml_Object_BossIntro_PreCreate_0(objects::BossIntro& self) {
	event_inherited();
}

void gml_Object_BossIntro_Step_0(objects::BossIntro& self) {
	for (auto& self : with<objects::Player>()) {
		self.x = 160;
		self.y = 160;
	}
	if (self.active == 0) {
		GameCont.shake = 4;
		if (random(10) < 1) {
			var roll = random(32);
			instance_create(self.x + random(64) - 32, self.y + roll - 16, BossExplosion);
		}
		if (random(2) < 1) {
			for (auto& self : with<objects::FlySword>(instance_create(self.x, self.y, FlySword))) {
				self.direction = other.ang;
			}
		}
		self.ang += self.spin;
		self.spin += 0.05;
	} else if (self.speedlimit > 3) {
		self.speedlimit -= 0.01;
	} else if (self.speedlimit > 1) {
		self.speedlimit -= 0.001;
	}
}

}  // namespace minit
