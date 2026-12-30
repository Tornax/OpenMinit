#include "minit/game.h"
#include "objects/SkeletonBandit.h"

namespace minit {

void gml_Object_SkeletonBandit_Alarm_0(objects::SkeletonBandit& self) {
	move_snap(8, 8);
	if (place_meeting(self.x, self.y, SkelWest)) {
		self.speed = 0;
	} else if (self.speed == 0) {
		self.speed = 2;
		self.alarm[0] = 8;
	} else {
		self.speed = 0;
		self.alarm[0] = 8;
	}
}

void gml_Object_SkeletonBandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::SkeletonBandit& self) {
	if (other.hurt == 0 && self.hurt == 0 && !instance_exists(ItemGot)) {
		other.hurt = 60;
		other.my_health -= 2;
		GameCont.shake += 3;
		sleep(60);
		snd_play(asset_get_index("sndBanditAttack" + choose("1", "2", "3")));
		for (Scope self : with(other.id)) {
			motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
		}
	}
}

void gml_Object_SkeletonBandit_Collision_e4ba68d4_1ae5_4863_b506_0807229b3e90(objects::SkeletonBandit& self) {
	if (self.speed == 0) {
		self.direction = other.direction;
		self.speed = 2;
		self.alarm[0] = 8;
	}
	if (self.hspeed < 0) {
		self.right = -1;
	}
	if (self.hspeed > 0) {
		self.right = 1;
	}
}

void gml_Object_SkeletonBandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::SkeletonBandit& self) {
	move_bounce_solid(1);
}

void gml_Object_SkeletonBandit_Create_0(objects::SkeletonBandit& self) {
	self.right = choose(1, -1);
	self.image_speed = 0.05;
	self.spr_hurt = sprSkeletonHurt;
	self.spr_dead = sprSkeletonDie;
	self.my_health = 1;
	event_inherited();
	self.sndname = "sndSkeleton";
}

void gml_Object_SkeletonBandit_Destroy_0(objects::SkeletonBandit& self) {
	event_inherited();
	if (self.my_health <= 0) {
		GameCont.quest_crabkills += 1;
		if (GameCont.quest_crabkills == 5 && UberCont.item_got[ITEM_COFFEE] == 0) {
			snd_play(sndEnemyDeadLast);
		}
	}
}

void gml_Object_SkeletonBandit_PreCreate_0(objects::SkeletonBandit& self) {
	event_inherited();
}

}  // namespace minit
