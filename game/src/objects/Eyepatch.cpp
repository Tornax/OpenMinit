#include "minit/game.h"
#include "objects/Eyepatch.h"
#include "objects/EyepatchShank.h"

namespace minit {

void gml_Object_Eyepatch_Alarm_1(objects::Eyepatch& self) {
	if (instance_exists(Player)) {
		for (auto& self : with<objects::EyepatchShank>(instance_create(self.x + 8, self.y + 8, EyepatchShank))) {
			self.image_angle = round(point_direction(self.x, self.y, Player.x, Player.y) / 90) * 90;
			motion_add(self.image_angle, 2);
		}
		snd_play(sndEyepatch_knife);
		self.alarm[2] = 60;
	}
}

void gml_Object_Eyepatch_Alarm_2(objects::Eyepatch& self) {
	self.my_text = scrLine(221);
	self.talk = 0;
	self.txt = 0;
	self.drawtext = "";
}

void gml_Object_Eyepatch_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Eyepatch& self) {
	if (self.hurt == 0) {
		self.hits += 1;
		if (self.hits > 4) {
			self.my_htxt = scrLine(223);
		}
	}
	event_inherited();
}

void gml_Object_Eyepatch_Create_0(objects::Eyepatch& self) {
	event_inherited();
	self.my_text = scrLine(221);
	self.my_wtxt = scrLine(222);
	self.my_htxt = scrLine(222);
	self.my_idle = sprEyepatch;
	self.my_talk = sprEyepatchTalk;
	self.delay = 1.8;
	self.snd_name = "sndEyepatchwolf";
	self.hits = 0;
}

void gml_Object_Eyepatch_PreCreate_0(objects::Eyepatch& self) {
	event_inherited();
}

void gml_Object_Eyepatch_Step_0(objects::Eyepatch& self) {
	if (self.my_text != self.my_htxt && self.my_text != self.my_wtxt && (self.hits <= 4 || random(10) < 1)) {
		self.alarm[1] = 40;
	}
	event_inherited();
}

}  // namespace minit
