#include "minit/game.h"
#include "objects/Boss.h"
#include "objects/BossBurst.h"
#include "objects/BossCircle.h"
#include "objects/BossHilt3.h"
#include "objects/BossPart1.h"
#include "objects/BossPart2.h"
#include "objects/BossPart3.h"
#include "objects/BossSpin.h"
#include "objects/Box.h"
#include "objects/BoxCorpse.h"
#include "objects/CanBurst.h"
#include "objects/FinalSword.h"
#include "objects/FlySword.h"
#include "objects/OasisBossSword.h"

namespace minit {

void gml_Object_Boss_Alarm_0(objects::Boss& self) {
	self.alarm[0] = 15;
	if (UberCont.quest_bossstage == 1 || (UberCont.quest_bossstage == 3 && instance_number(BossPart3) > 0)) {
		for (auto& self : with<objects::OasisBossSword>(instance_create(self.x, self.y, OasisBossSword))) {
			self.creator = other.id;
			motion_add(other.angle + 45, 1);
			self.image_angle = self.direction;
		}
		for (auto& self : with<objects::OasisBossSword>(instance_create(self.x, self.y, OasisBossSword))) {
			self.creator = other.id;
			motion_add(other.angle + 45 + 180, 1);
			self.image_angle = self.direction;
		}
		if (UberCont.quest_bossstage != 3) {
			for (auto& self : with<objects::OasisBossSword>(instance_create(self.x, self.y, OasisBossSword))) {
				self.creator = other.id;
				motion_add(other.angle + 45 + 90, 1);
				self.image_angle = self.direction;
			}
			for (auto& self : with<objects::OasisBossSword>(instance_create(self.x, self.y, OasisBossSword))) {
				self.creator = other.id;
				motion_add(other.angle + 45 + 270, 1);
				self.image_angle = self.direction;
			}
		}
		if (UberCont.quest_bossstage == 3) {
			self.angle += (8 - instance_number(BossPart3) / 1.5) * self.rotdir + 90;
		}
	}
}

void gml_Object_Boss_Alarm_1(objects::Boss& self) {
	self.attack = 0;
	if (UberCont.quest_bossstage == 1) {
		self.attack = choose(1, 2);
	}
	if (UberCont.quest_bossstage == 2 && instance_exists(Player)) {
		self.attack = 3;
	}
	if (UberCont.quest_bossstage == 3) {
		self.attack = 4;
	}
	if (self.attack == 1) {
		snd_play(sndFinalbossSignal1);
		self.sprite_index = sprBossHandsWave;
		self.image_index = 0;
		for (auto& self : with<objects::BossPart1>()) {
			instance_create(self.x, self.y, CanBurst);
		}
		for (int count = repeats(3); count > 0; count--) {
			if (instance_exists(CanBurst)) {
				var roll = random(room_height);
				for (Scope self : with(instance_nearest(random(room_width), roll, CanBurst))) {
					instance_destroy();
					for (auto& self : with<objects::BossBurst>(instance_create(self.x, self.y, BossBurst))) {
						self.creator = instance_nearest(self.x, self.y, BossPart1);
					}
				}
			}
		}
		for (auto& self : with<objects::CanBurst>()) {
			instance_destroy();
		}
		self.alarm[1] = 240;
	}
	if (self.attack == 2) {
		snd_play(sndFinalbossGoDown);
		self.sprite_index = sprBossHandsPointDown;
		self.image_index = 0;
		self.timer = 0;
		for (auto& self : with<objects::BossPart1>()) {
			self.alarm[0] = 60 + other.timer;
			other.timer += 15;
		}
		self.alarm[1] = 180 + other.timer * 2;
	}
	if (self.attack == 3) {
		snd_play(sndFinalbossSignal2);
		for (auto& self : with<objects::BossPart2>()) {
			if (self.sprite_index == sprBossPart2) {
				instance_create(self.x, self.y, CanBurst);
			}
		}
		if (instance_exists(CanBurst)) {
			for (Scope self : with(instance_furthest(Player.x, Player.y, CanBurst))) {
				instance_destroy();
				for (auto& self : with<objects::BossCircle>(instance_create(self.x, self.y, BossCircle))) {
					self.creator = instance_nearest(self.x, self.y, BossPart2);
				}
			}
		}
		for (auto& self : with<objects::CanBurst>()) {
			instance_destroy();
		}
		if (instance_exists(BossCircle)) {
			if (at(instance_nearest(self.x, self.y, BossCircle)).x < self.x) {
				self.sprite_index = sprBossHandsPointLeft;
			} else {
				self.sprite_index = sprBossHandsPointRight;
			}
			self.image_index = 0;
		}
		self.alarm[1] = 180;
	}
	if (self.attack == 4) {
		snd_play(sndFinalbossSignal3);
		self.sprite_index = sprBossHandsSide;
		self.image_index = 0;
		self.rotdir = choose(1, -1);
		for (auto& self : with<objects::BossSpin>(instance_create(self.x, self.y, BossSpin))) {
			self.creator = other.id;
		}
		self.alarm[1] = 420;
	}
}

void gml_Object_Boss_Alarm_2(objects::Boss& self) {
	self.alarm[2] = 120;
	for (auto& self : with<objects::BossHilt3>()) {
		for (auto& self : with<objects::OasisBossSword>(instance_create(self.x + lengthdir_x(110, self.image_angle), self.y + lengthdir_y(110, self.image_angle), OasisBossSword))) {
			self.creator = other.id;
			motion_add(other.image_angle + 180, 0.3);
			self.image_angle = self.direction;
		}
	}
}

void gml_Object_Boss_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Boss& self) {
	if (other.hurt == 0 && self.hurt == 0 && !instance_exists(ItemGot)) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		snd_play(sndPlayerHitByFinalboss);
		for (Scope self : with(other.id)) {
			motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
		}
	}
}

void gml_Object_Boss_Create_0(objects::Boss& self) {
	scrBlackFade();
	for (int count = repeats(50); count > 0; count--) {
		for (auto& self : with<objects::FlySword>(instance_create(self.x, self.y, FlySword))) {
			self.sprite_index = sprSwordRotateWhite;
		}
	}
	snd_play(sndExplosion1);
	GameCont.shake += 4;
	self.right = 1;
	self.spr_face = sprBossFaceIdle;
	self.anm_face = 0;
	self.anm_body = 0;
	self.angryfacetimer = 0;
	self.image_speed = 0.25;
	self.sprite_index = sprBossHandsIdle;
	self.spr_hurt = sprBoss;
	self.spr_dead = sprBossDie;
	self.my_health = 100;
	event_inherited();
	UberCont.startx = GameCont.mapx;
	UberCont.starty = GameCont.mapy;
	self.sndname = "sndFinalboss";
	snd_play(sndFinalbossStart);
	self.alarm[0] = 60;
	self.alarm[1] = 300;
	self.alarm[2] = 120;
	self.rot = 0;
	self.attack = 0;
	self.rotdir = choose(1, -1);
	self.angle = 0;
	if (UberCont.plus == 1) {
		UberCont.quest_bosspart[0] = 0;
		UberCont.quest_bosspart[1] = 0;
		UberCont.quest_bosspart[2] = 0;
		UberCont.quest_bosspart[3] = 0;
		UberCont.quest_bosspart[4] = 0;
		UberCont.quest_bosspart[5] = 0;
		UberCont.quest_bosspart[6] = 0;
		UberCont.quest_bosspart[7] = 0;
	}
	self.dir = 0;
	if (UberCont.quest_bossstage == 1) {
		for (int count = repeats(4); count > 0; count--) {
			instance_create(self.x + lengthdir_x(60, self.dir * 45) - 8, self.y + lengthdir_y(60, self.dir * 45) - 8, BossBox);
			if (UberCont.quest_bosspart[self.dir] == 0) {
				for (auto& self : with<objects::BossPart1>(instance_create(self.x + lengthdir_x(75, self.dir * 45 - 15), self.y + lengthdir_y(75, self.dir * 45 - 15), BossPart1))) {
					self.num = other.dir;
				}
			}
			self.dir += 1;
			if (UberCont.quest_bosspart[self.dir] == 0) {
				for (auto& self : with<objects::BossPart1>(instance_create(self.x + lengthdir_x(75, (self.dir - 1) * 45 + 15), self.y + lengthdir_y(75, (self.dir - 1) * 45 + 15), BossPart1))) {
					self.num = other.dir;
				}
			}
			self.dir += 1;
		}
	} else if (UberCont.quest_bossstage == 2) {
		for (int count = repeats(8); count > 0; count--) {
			if (UberCont.quest_bosspart[self.dir] == 0) {
				for (auto& self : with<objects::BossPart2>(instance_create(self.x + lengthdir_x(110, self.dir * 45 + 22.5), self.y + lengthdir_y(110, self.dir * 45 + 22.5), BossPart2))) {
					self.num = other.dir;
				}
			}
			self.dir += 1;
		}
	} else if (UberCont.quest_bossstage == 3) {
		self.dir = 0;
		for (int count = repeats(8); count > 0; count--) {
			for (auto& self : with<objects::BossPart3>(instance_create(self.x, self.y, BossPart3))) {
				self.num = other.dir;
				if (UberCont.quest_bosspart[self.num] == 1) {
					self.alarm[3] = 1;
				}
			}
			self.dir += 1;
		}
	} else if (UberCont.quest_bossstage == 4) {
		self.dir = 0;
		snd_play(sndFinalBossFinishMe);
		for (int count = repeats(90); count > 0; count--) {
			for (auto& self : with<objects::FinalSword>(instance_create(self.x + lengthdir_x(110, self.dir), self.y + lengthdir_y(110, self.dir), FinalSword))) {
				self.creator = other.id;
				motion_add(other.dir + 180, 0.2);
				self.image_angle = self.direction;
			}
			self.dir += 4;
		}
	}
}

void gml_Object_Boss_Destroy_0(objects::Boss& self) {
	event_inherited();
	instance_create(self.x, self.y, SwordBreak);
	scrMusicPause();
	for (auto& self : with<objects::BoxCorpse>()) {
		instance_destroy();
	}
}

void gml_Object_Boss_Draw_0(objects::Boss& self) {
	draw_sprite(sprBoss, self.anm_body, self.x, self.y);
	self.anm_body += 0.02;
	draw_sprite(self.spr_face, self.anm_face, self.x, self.y);
	self.anm_face += 0.1;
	draw_sprite(self.sprite_index, -1, self.x, self.y);
	if (self.hurt > 0) {
		self.hurt -= 1;
	}
}

void gml_Object_Boss_Other_7(objects::Boss& self) {
	if (self.my_health == 1) {
		self.sprite_index = sprBossHandsScared;
	} else {
		self.sprite_index = sprBossHandsIdle;
	}
}

void gml_Object_Boss_PreCreate_0(objects::Boss& self) {
	event_inherited();
}

void gml_Object_Boss_Step_0(objects::Boss& self) {
	if (self.spr_face == sprBossFaceAngry) {
		self.angryfacetimer += 1;
		if (self.angryfacetimer > 100) {
			self.spr_face = sprBossFaceIdle;
		}
	}
	if (UberCont.quest_bossstage == 1 && instance_number(BossPart1) == 0) {
		snd_play(sndFinalBossChange1);
		self.sprite_index = sprBossHandsAngry;
		self.image_index = 0;
		self.spr_face = sprBossFaceUpgrade;
		UberCont.quest_bosspart[0] = 0;
		UberCont.quest_bosspart[1] = 0;
		UberCont.quest_bosspart[2] = 0;
		UberCont.quest_bosspart[3] = 0;
		UberCont.quest_bosspart[4] = 0;
		UberCont.quest_bosspart[5] = 0;
		UberCont.quest_bosspart[6] = 0;
		UberCont.quest_bosspart[7] = 0;
		UberCont.quest_bossstage = 2;
		self.dir = 0;
		for (auto& self : with<objects::Box>()) {
			for (int count = repeats(4); count > 0; count--) {
				var roll = random(8);
				instance_create(self.x + 4 + random(8), self.y + 4 + roll, SplinterFX);
			}
			instance_destroy();
		}
		for (int count = repeats(8); count > 0; count--) {
			if (UberCont.quest_bosspart[self.dir] == 0) {
				for (auto& self : with<objects::BossPart2>(instance_create(self.x + lengthdir_x(110, self.dir * 45 + 22.5), self.y + lengthdir_y(110, self.dir * 45 + 22.5), BossPart2))) {
					self.num = other.dir;
				}
			}
			self.dir += 1;
		}
	}
	if (UberCont.quest_bossstage == 2 && instance_number(BossPart2) == 0) {
		snd_play(sndFinalBossChange2);
		self.spr_face = sprBossFaceUpgrade;
		self.sprite_index = sprBossHandsAngry;
		self.image_index = 0;
		UberCont.quest_bosspart[0] = 0;
		UberCont.quest_bosspart[1] = 0;
		UberCont.quest_bosspart[2] = 0;
		UberCont.quest_bosspart[3] = 0;
		UberCont.quest_bosspart[4] = 0;
		UberCont.quest_bosspart[5] = 0;
		UberCont.quest_bosspart[6] = 0;
		UberCont.quest_bosspart[7] = 0;
		UberCont.quest_bossstage = 3;
		self.dir = 0;
		for (int count = repeats(8); count > 0; count--) {
			if (UberCont.quest_bosspart[self.dir] == 0) {
				for (auto& self : with<objects::BossPart3>(instance_create(self.x, self.y, BossPart3))) {
					self.num = other.dir;
				}
			}
			self.dir += 1;
		}
	}
	if (UberCont.quest_bossstage == 3 && instance_number(BossPart3) == 0) {
		snd_play(sndFinalBossChange3);
		snd_play(sndFinalBossFinishMe);
		self.spr_face = sprBossFaceScared;
		self.sprite_index = sprBossHandsAngry;
		self.image_index = 0;
		UberCont.quest_bossstage = 4;
		self.dir = 0;
		for (auto& self : with<objects::OasisBossSword>()) {
			instance_destroy();
		}
		for (int count = repeats(90); count > 0; count--) {
			for (auto& self : with<objects::FinalSword>(instance_create(self.x + lengthdir_x(110, self.dir), self.y + lengthdir_y(110, self.dir), FinalSword))) {
				self.creator = other.id;
				motion_add(other.dir + 180, 0.2);
				self.image_angle = self.direction;
			}
			self.dir += 4;
		}
	}
	if (instance_number(BossPart1) == 0 && instance_number(BossPart2) == 0 && instance_number(BossPart3) == 0 && self.my_health > 0) {
		self.spr_face = sprBossFaceScared;
		self.spr_hurt = sprBossHurt;
		if (!instance_exists(SwordThrow)) {
			self.my_health = 1;
		} else {
			self.my_health = 100;
		}
	}
	event_inherited();
	self.x = self.xstart;
	self.y = self.ystart;
	if (self.rot > 0) {
		self.rot -= 2;
	}
	if (self.my_health != 1 && self.my_health < 100) {
		self.my_health = 100;
		snd_play(sndFinalbossNodamage);
	}
}

void gml_Object_Boss_Step_2(objects::Boss& self) {
	event_inherited();
	self.depth = -5;
}

}  // namespace minit
