#include "minit/game.h"
#include "objects/HitFX.h"
#include "objects/npc.h"

namespace minit {

void gml_Object_npc_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::npc& self) {
	if (self.my_text != self.my_wtxt) {
		self.my_text = self.my_wtxt;
		self.talk = 0;
		self.txt = 0;
		self.drawtext = "";
	}
}

void gml_Object_npc_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::npc& self) {
	self.my_text = self.my_htxt;
	self.talk = 0;
	self.txt = 0;
	self.drawtext = "";
	if (self.hurt == 0) {
		self.ang = random(360);
		for (int count = repeats(3); count > 0; count--) {
			for (auto& self : with<objects::HitFX>(instance_create(self.x + 8, self.y + 8, HitFX))) {
				self.image_angle = other.ang;
			}
			self.ang += 120;
		}
		self.hurt = 18;
	}
}

void gml_Object_npc_Collision_53500434_3739_4467_b8d9_89a783dac65a(objects::npc& self) {
	if (self.my_text != self.my_wtxt) {
		self.my_text = self.my_wtxt;
		self.talk = 0;
		self.txt = 0;
		self.drawtext = "";
	}
}

void gml_Object_npc_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::npc& self) {
	self.my_text = self.my_htxt;
	self.talk = 0;
	self.txt = 0;
	self.drawtext = "";
	if (self.hurt == 0) {
		self.ang = random(360);
		for (int count = repeats(3); count > 0; count--) {
			for (auto& self : with<objects::HitFX>(instance_create(self.x + 8, self.y + 8, HitFX))) {
				self.image_angle = other.ang;
			}
			self.ang += 120;
		}
		self.hurt = 18;
	}
}

void gml_Object_npc_Create_0(objects::npc& self) {
	self.wave = 0;
	self.txt = 0;
	self.talk = 0;
	self.drawtext = "";
	self.w = 0;
	self.h = 0;
	self.hurt = 0;
	self.my_text = scrLine(200);
	self.my_wtxt = scrLine(201);
	self.my_htxt = scrLine(202);
	self.my_idle = sprTestNPC;
	self.my_talk = sprTestNPC;
	self.old = 0;
	self.range = 48;
	self.delay = 0;
	self.pitch = 1;
	self.snd = -1;
	self.snd_name = "sndNPCTest_";
}

void gml_Object_npc_Draw_0(objects::npc& self) {
	if (self.hurt > 12 || (self.hurt < 6 && self.hurt != 0)) {
		draw_sprite_ext(self.sprite_index, -1, self.x, self.y, 1, 1, 0, c_black, 1);
	} else {
		draw_self();
	}
}

void gml_Object_npc_PreCreate_0(objects::npc& self) {
	event_inherited();
}

void gml_Object_npc_Step_0(objects::npc& self) {
	if (instance_exists(Player)) {
		self.upmod = 1;
		if (Player.y < self.y) {
			self.upmod = 1.8;
		}
		self.depth = min(-2, Player.y - self.y - 10);
		if (point_distance(self.x, self.y, Player.x, Player.y) < self.range / self.upmod && self.id == instance_nearest(Player.x - 8, Player.y - 8, npc)) {
			for (auto& self : with<objects::npc>()) {
				self.talk = 0;
			}
			self.talk = 1;
		}
	}
	if (self.talk == 1 && !instance_exists(ItemGot)) {
		if (self.txt <= string_length(self.my_text)) {
			self.sprite_index = self.my_talk;
			if (self.hurt == 0) {
				if ((string_char_at(self.my_text, self.txt + 1) == " " || string_char_at(self.my_text, self.txt) == "#") && !instance_exists(Player)) {
					self.sprite_index = self.my_idle;
				} else {
					self.txt += 1 - 0.93 * self.old;
					if (!audio_is_playing(self.snd) && !(string_char_at(self.my_text, self.txt) == "." || "," || "!" || "?" || ":" || " ")) {
						var pick;
						do {
							pick = asset_get_index(string(self.snd_name) + string(choose(1, 2, 3, 4, 5, 6, 7, 8, 9, 10)));
						} while (!(pick != self.snd));
						self.snd = snd_play(pick);
						audio_sound_pitch(self.snd, self.pitch);
					}
				}
			} else {
				self.sprite_index = self.my_idle;
			}
			self.drawtext = string_copy(self.my_text, 0, self.txt);
		} else {
			self.sprite_index = self.my_idle;
		}
	}
	if (instance_exists(Player)) {
		if (point_distance(self.x, self.y, Player.x, Player.y) > (self.range + 32) / self.upmod) {
			self.talk = 0;
		}
	}
	if (self.talk == 0) {
		self.txt = 0;
		self.sprite_index = self.my_idle;
		self.drawtext = "";
	}
	if (self.sprite_index == self.my_idle && self.image_index < 1 && self.delay > 0) {
		self.image_speed = 1 / (60 * self.delay);
	} else {
		self.image_speed = 0.1 - 0.08 * self.old;
	}
	self.wave += 0.02;
	if (self.hurt > 0) {
		self.hurt -= 1;
	}
}

}  // namespace minit
