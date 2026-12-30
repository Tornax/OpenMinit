#include "minit/game.h"
#include "objects/BossBigSword.h"
#include "objects/BossPartOLD.h"

namespace minit {

void gml_Object_BossPartOLD_Alarm_0(objects::BossPartOLD& self) {
	if (instance_exists(Player)) {
		self.tarx = Player.x + random(16) - 8;
		self.tary = Player.y + random(16) - 8;
	}
	self.alarm[1] = 30;
}

void gml_Object_BossPartOLD_Alarm_1(objects::BossPartOLD& self) {
	self.sprite_index = sprBossPart1;
	self.x = self.tarx;
	self.y = self.tary;
	GameCont.shake += 2;
	snd_play(sndFinalbossGoUp);
}

void gml_Object_BossPartOLD_Alarm_2(objects::BossPartOLD& self) {
	self.alarm[3] = 60;
	self.sprite_index = self.sprBossPart1GoUnder;
	self.image_index = 0;
	snd_play(sndFinalbossGoBack);
}

void gml_Object_BossPartOLD_Alarm_3(objects::BossPartOLD& self) {
	self.x = self.xstart;
	self.y = self.ystart;
	self.sprite_index = sprBossPart1;
}

void gml_Object_BossPartOLD_Alarm_6(objects::BossPartOLD& self) {
	self.alarm[6] = 60;
	if (instance_exists(BossOwn)) {
		self.alarm[6] = 6;
	}
	if (instance_number(self.BossPart) == 1 && instance_exists(Player) && !instance_exists(BossSwirl)) {
		if (instance_exists(BossOwn)) {
			snd_play(sndFinalboss_sword_shoot_l2);
		} else {
			snd_play(sndFinalboss_sword_shoot_l3);
		}
		for (auto& self : with<objects::BossBigSword>(instance_create(self.x, self.y, BossBigSword))) {
			self.creator = other.id;
			motion_add(point_direction(self.x, self.y, Player.x, Player.y), 2);
			self.speed = -self.speed;
			self.image_angle = self.direction;
		}
		if (instance_exists(BossOwn)) {
			for (auto& self : with<objects::BossBigSword>(instance_create(self.x, self.y, BossBigSword))) {
				self.creator = other.id;
				motion_add(point_direction(self.x, self.y, Player.x, Player.y) + 60, 2);
				self.speed = -self.speed;
				self.image_angle = self.direction;
			}
			for (auto& self : with<objects::BossBigSword>(instance_create(self.x, self.y, BossBigSword))) {
				self.creator = other.id;
				motion_add(point_direction(self.x, self.y, Player.x, Player.y) - 60, 2);
				self.speed = -self.speed;
				self.image_angle = self.direction;
			}
		}
	}
}

void gml_Object_BossPartOLD_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BossPartOLD& self) {
	if (other.hurt == 0 && self.hurt == 0 && !instance_exists(ItemGot)) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		snd_play(asset_get_index(string(self.sndname) + "Attack" + choose("1", "2", "3")));
		for (Scope self : with(other.id)) {
			motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
		}
	}
}

void gml_Object_BossPartOLD_Create_0(objects::BossPartOLD& self) {
	self.right = 1;
	self.image_speed = 0.05;
	self.spr_hurt = sprBossPart1Hurt;
	self.spr_dead = sprBossPart1Hurt;
	self.my_health = 1;
	event_inherited();
	self.snd = -1;
	self.sndname = "sndFinalbossSword";
	self.tarx = self.x;
	self.tary = self.y;
	self.level = 1;
	self.dashdir = 0;
	self.dash = 0;
	self.bossang = 0;
	self.alarm[6] = 60;
}

void gml_Object_BossPartOLD_Destroy_0(objects::BossPartOLD& self) {
	event_inherited();
	UberCont.quest_bosspart[self.num] = 1;
	if (self.level == 1) {
		snd_play(sndFinalbossSwordDie1);
	}
	if (self.level == 2) {
		snd_play(sndFinalbossSwordDie2);
	}
	if (self.level == 3) {
		snd_play(sndFinalbossSwordDie3);
	}
	if (sound_exists(self.snd)) {
		audio_stop_sound(self.snd);
	}
}

void gml_Object_BossPartOLD_Other_5(objects::BossPartOLD& self) {
	if (sound_exists(self.snd)) {
		audio_stop_sound(self.snd);
	}
}

void gml_Object_BossPartOLD_Other_7(objects::BossPartOLD& self) {
	if (self.sprite_index == self.sprBossPart1GoUnder) {
		self.image_speed = 0;
		self.image_index = self.image_number - 1;
	}
	if (self.sprite_index == sprBossPart1Upgrade) {
		self.sprite_index = sprBossPart2;
		self.image_speed = 0;
		self.image_index = self.image_number - 1;
	}
	if (self.sprite_index == sprBossPart2Upgrade) {
		self.sprite_index = sprBossPart3;
		self.image_speed = 0;
		self.image_index = self.image_number - 1;
	}
}

void gml_Object_BossPartOLD_PreCreate_0(objects::BossPartOLD& self) {
	event_inherited();
}

void gml_Object_BossPartOLD_Step_0(objects::BossPartOLD& self) {
	event_inherited();
	if (instance_number(self.BossPart) <= 4 && self.level == 1) {
		self.sprite_index = sprBossPart1Upgrade;
		self.image_index = 0;
		self.spr_hurt = sprBossPart2Hurt;
		self.spr_dead = sprBossPart2Hurt;
		self.level = 2;
		self.my_health = 1;
		GameCont.shake += 1;
		sleep(10);
	}
	if (instance_number(self.BossPart) == 1 && self.level == 2) {
		self.snd = audio_play_sound(sndFinalbossAirLoop, 2, true);
		self.bossang = point_direction(Boss.x, Boss.y, self.x, self.y);
		self.sprite_index = sprBossPart2Upgrade;
		self.image_index = 0;
		self.spr_hurt = sprBossPart3Hurt;
		self.spr_dead = sprBossPart3Hurt;
		self.level = 3;
		self.my_health = 1;
		GameCont.shake += 3;
		sleep(50);
	}
	if (instance_number(self.BossPart) == 1) {
		if (instance_exists(Boss)) {
			self.x = Boss.x + lengthdir_x(60, self.bossang);
			self.y = Boss.y + lengthdir_y(60, self.bossang);
		}
		self.bossang += 1;
	}
	if (self.dash > 0) {
		if (point_distance(self.x, self.y, Boss.x, Boss.y) > 48) {
			self.dash -= 1;
		}
		self.x += lengthdir_x(4, self.dashdir);
		self.y += lengthdir_y(4, self.dashdir);
		if (self.dash == 0) {
			audio_stop_sound(self.lop);
		}
	}
}

void gml_Object_BossPartOLD_Step_2(objects::BossPartOLD& self) {
	if (instance_exists(Player)) {
		self.depth = min(-2, Player.y - self.y - 10);
	}
	if (self.my_health <= 0) {
		instance_destroy();
	}
	if (self.hurt == 29) {
		if (self.level == 1) {
			snd_play(sndFinalbossSwordHit1);
		}
		if (self.level == 2) {
			snd_play(sndFinalbossSwordHit2);
		}
		if (self.level == 3) {
			snd_play(sndFinalbossSwordHit3);
		}
	}
}

}  // namespace minit
