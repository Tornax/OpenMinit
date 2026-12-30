#include "minit/game.h"
#include "objects/Badguy.h"
#include "objects/InvertRing.h"
#include "objects/npc.h"

namespace minit {

void gml_Object_Badguy_Alarm_0(objects::Badguy& self) {
	self.my_idle = sprBadguyIdle;
	self.my_talk = sprBadguyTalk;
	self.my_text = "WAIT...";
	self.txt = 0;
	self.drawtext = "";
	self.alarm[1] = 180;
}

void gml_Object_Badguy_Alarm_1(objects::Badguy& self) {
	self.my_text = "WAIT...#HA! HA! HA!";
	self.size = 320;
	self.dist = 42;
	instance_create(Player.x, Player.y, Invert);
	for (int count = repeats(39); count > 0; count--) {
		for (auto& self : with<objects::InvertRing>(instance_create(Player.x, Player.y, InvertRing))) {
			self.size = other.size;
		}
		self.size += self.dist;
		self.dist -= 1;
	}
}

void gml_Object_Badguy_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Badguy& self) {
	if (!instance_exists(ComputerExplos) && !instance_exists(Invert)) {
		self.my_text = self.my_htxt;
		self.talk = 0;
		self.txt = 0;
		self.drawtext = "";
		if (self.hurt == 0) {
			self.hurt = 18;
			sleep(100);
		}
	}
}

void gml_Object_Badguy_Create_0(objects::Badguy& self) {
	event_inherited();
	self.my_text = "YOU CAN'T STOP ME NOW!#IT'S THE END OF THE WORLD!#HA! HA! HA!";
	self.my_wtxt = "IMPOSSIBLE!!!";
	self.my_htxt = "WHAT??? THIS CAN'T BE REAL!#I NEEDED ONE MORE MINUTE...";
	self.my_idle = sprBadguyIdle;
	self.my_talk = sprBadguyTalk;
	GameCont.timestop = 1;
}

void gml_Object_Badguy_PreCreate_0(objects::Badguy& self) {
	event_inherited();
}

void gml_Object_Badguy_Step_0(objects::Badguy& self) {
	if (self.my_text == self.my_htxt && !instance_exists(ComputerExplos) && !instance_exists(Invert)) {
		self.my_talk = sprBadguyWorryTalk;
		self.my_idle = sprBadguyWorry;
		instance_create(160, 48, ComputerExplos);
		self.alarm[0] = 300;
	}
	if (instance_exists(Player)) {
		if (point_distance(self.x, self.y, Player.x, Player.y) < self.range && self.id == instance_nearest(Player.x - 8, Player.y - 8, npc)) {
			for (auto& self : with<objects::npc>()) {
				self.talk = 0;
			}
			self.talk = 1;
		}
	}
	if (self.talk == 1) {
		if (self.txt <= string_length(self.my_text)) {
			self.sprite_index = self.my_talk;
			if (!audio_is_playing(self.snd) && !(string_char_at(self.my_text, self.txt) == "." || "," || "!" || "?" || ":" || " ")) {
				var pick = asset_get_index(string(self.snd_name) + string(choose(1, 2, 3, 4, 5, 6, 7, 8, 9, 10)));
				self.snd = snd_play(pick);
			}
			if (string_char_at(self.my_text, self.txt) == "." || "," || "!" || "?" || ":") {
				self.txt += 0.1 - 0.08 * self.old;
			} else {
				self.txt += 1 - 0.93 * self.old;
			}
			self.drawtext = string_copy(self.my_text, 0, self.txt);
		} else {
			self.sprite_index = self.my_idle;
		}
	}
	if (!instance_exists(Player) || instance_exists(ItemGot)) {
		self.talk = 0;
	}
	if (self.talk == 0) {
		self.txt = 0;
		self.sprite_index = self.my_idle;
		self.drawtext = "";
	}
	self.image_speed = 0.1 - 0.08 * self.old;
	self.wave += 0.02;
}

}  // namespace minit
