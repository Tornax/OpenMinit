#include "minit/game.h"
#include "objects/BossExplosion.h"
#include "objects/Darkness.h"
#include "objects/EndBoss.h"
#include "objects/Player.h"

namespace minit {

void gml_Object_EndBoss_Alarm_0(objects::EndBoss& self) {
	for (auto& self : with<objects::Player>()) {
		self.x = room_width / 2;
		self.y = 64;
	}
	UberCont.quest_boss = 2;
	GameCont.mapdun = 0;
	GameCont.maphom = 0;
	GameCont.mapx = 12;
	GameCont.mapy = 7;
	UberCont.startx = 12;
	UberCont.starty = 7;
	if (UberCont.speedrunmode == 1) {
		scrGotoCredits();
		snd_play(sndToiletFlush);
	} else {
		room_goto(rom12_7);
	}
	scrBlackFade();
}

void gml_Object_EndBoss_Alarm_1(objects::EndBoss& self) {
	if (self.mycol != c_black) {
		var roll = random(32);
		instance_create(self.x + random(32) - 16, self.y + roll - 16, BossExplosion);
		self.alarm[1] = 10;
	}
}

void gml_Object_EndBoss_Alarm_2(objects::EndBoss& self) {
	self.grow = 1;
	for (auto& self : with<objects::Darkness>()) {
		instance_destroy();
	}
	GameCont.shake += 8;
}

void gml_Object_EndBoss_Alarm_3(objects::EndBoss& self) {
	self.mycol = c_black;
	self.ang = random(360);
	for (int count = repeats(10); count > 0; count--) {
		for (auto& self : with<objects::BossExplosion>(instance_create(self.x, self.y, BossExplosion))) {
			motion_add(other.ang, 12);
			self.depth = -8;
		}
		self.ang += 36;
	}
}

void gml_Object_EndBoss_Alarm_4(objects::EndBoss& self) {
	scrMusicPause();
}

void gml_Object_EndBoss_Create_0(objects::EndBoss& self) {
	self.alarm[1] = 10;
	self.image_speed = 0.2;
	self.radius = 0;
	self.grow = 0;
	self.alarm[2] = 300;
	self.alarm[3] = 360;
	self.alarm[0] = 600;
	self.mycol = c_white;
	self.widescreen = 0;
	self.x = room_width / 2;
	self.y = room_height / 2;
	snd_play(sndFinalbossDie);
	scrMusicPause();
	self.alarm[4] = 1;
}

void gml_Object_EndBoss_Draw_0(objects::EndBoss& self) {
	draw_set_color(self.mycol);
	draw_circle(self.x, self.y, self.radius, 0);
	if (self.mycol != c_black) {
		draw_self();
	}
	if (self.widescreen < 40) {
		self.widescreen += 4;
	}
	draw_set_color(c_black);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + self.widescreen, false);
	draw_rectangle(__view_get(VIEW_X, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0), __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0), __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0) - self.widescreen, false);
}

void gml_Object_EndBoss_PreCreate_0(objects::EndBoss& self) {
	event_inherited();
}

void gml_Object_EndBoss_Step_0(objects::EndBoss& self) {
	if (self.grow == 1) {
		self.radius += 16;
	}
	for (auto& self : with<objects::Player>()) {
		self.x = other.x;
		self.y = other.y;
	}
}

}  // namespace minit
