#include "minit/game.h"
#include "objects/ScorpionPlus.h"

namespace minit {

void gml_Object_ScorpionPlus_Alarm_0(objects::ScorpionPlus& self) {
	if (self.speed > 0) {
		self.speed = 0;
		self.sprite_index = sprScorpionIdle;
		self.alarm[0] = 40;
	} else {
		self.sprite_index = sprScorpionWalk;
		self.alarm[0] = 20;
		self.direction = choose(0, 90, 180, 270);
		if (instance_exists(Player) && random(3) < 2) {
			self.direction = round(point_direction(self.x, self.y, Player.x, Player.y) / 90) * 90;
		}
		self.speed = 1.5;
	}
	if (self.hspeed > 0) {
		self.right = 1;
	}
	if (self.hspeed < 0) {
		self.right = -1;
	}
}

void gml_Object_ScorpionPlus_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::ScorpionPlus& self) {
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

void gml_Object_ScorpionPlus_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03(objects::ScorpionPlus& self) {
	self.speed = -self.speed;
}

void gml_Object_ScorpionPlus_Collision_d84d7881_41c8_40f9_a25c_29ff65d79695(objects::ScorpionPlus& self) {
	self.speed = -self.speed;
	other.my_health = 0;
	for (Scope self : with(other.id)) {
		instance_destroy();
	}
}

void gml_Object_ScorpionPlus_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::ScorpionPlus& self) {
	motion_add(point_direction(other.x, other.y, self.x, self.y), 2);
	self.direction = round(self.direction / 90) * 90;
	self.speed = 1.5;
}

void gml_Object_ScorpionPlus_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::ScorpionPlus& self) {
	move_bounce_solid(1);
}

void gml_Object_ScorpionPlus_Create_0(objects::ScorpionPlus& self) {
	self.alarm[0] = random(60) + 30;
	self.right = choose(1, -1);
	self.image_speed = 0.05;
	self.sprite_index = sprScorpionIdle;
	self.spr_hurt = sprScorpionHurt;
	self.spr_dead = sprScorpionDie;
	self.my_health = 1;
	event_inherited();
	self.sndname = "sndScorpion";
	if (UberCont.plus == 0) {
		instance_destroy();
	}
}

void gml_Object_ScorpionPlus_Destroy_0(objects::ScorpionPlus& self) {
	event_inherited();
	if (self.my_health <= 0) {
		GameCont.quest_crabkills += 1;
	}
}

void gml_Object_ScorpionPlus_PreCreate_0(objects::ScorpionPlus& self) {
	event_inherited();
}

void gml_Object_ScorpionPlus_Step_0(objects::ScorpionPlus& self) {
	if (self.hurt > 0) {
		self.speed = 0;
		if (self.alarm[0] > 0) {
			self.alarm[0] += 1;
		}
	}
	if (self.x < 16) {
		self.hspeed = abs(self.hspeed);
	}
	if (self.x > room_width - 16) {
		self.hspeed = -abs(self.hspeed);
	}
	if (self.y < 16) {
		self.vspeed = abs(self.vspeed);
	}
	if (self.y > room_height - 16) {
		self.vspeed = -abs(self.vspeed);
	}
}

}  // namespace minit
