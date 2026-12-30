#include "minit/game.h"
#include "objects/Crab.h"

namespace minit {

void gml_Object_Crab_Alarm_0(objects::Crab& self) {
	self.alarm[0] = 150;
	self.hspeed = -self.hspeed;
	self.right = -self.right;
}

void gml_Object_Crab_Alarm_1(objects::Crab& self) {
	if (UberCont.plus == 1) {
		instance_destroy();
	}
}

void gml_Object_Crab_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Crab& self) {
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

void gml_Object_Crab_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Crab& self) {
	self.hspeed = -self.hspeed;
	self.alarm[0] = 150;
}

void gml_Object_Crab_Create_0(objects::Crab& self) {
	self.alarm[0] = random(100) + 50;
	if (round(self.x) / 16 == self.y / 16) {
		self.right = 1;
	} else {
		self.right = -1;
	}
	self.hspeed = 0.3 * self.right;
	self.image_speed = 0.05;
	self.spr_hurt = sprCrabHurt;
	self.spr_dead = sprCrabDie;
	self.my_health = 1;
	event_inherited();
	self.sndname = "sndCrab";
	event_perform(ev_alarm, 1);
}

void gml_Object_Crab_Destroy_0(objects::Crab& self) {
	event_inherited();
	if (self.my_health <= 0) {
		GameCont.quest_crabkills += 1;
		if (GameCont.quest_crabkills == 5 && UberCont.item_got[ITEM_COFFEE] == 0) {
			snd_play(sndEnemyDeadLast);
		}
	}
}

void gml_Object_Crab_PreCreate_0(objects::Crab& self) {
	event_inherited();
}

void gml_Object_Crab_Step_0(objects::Crab& self) {
	if (self.hurt > 0) {
		self.speed = 0;
		if (self.alarm[0] > 0) {
			self.alarm[0] += 1;
		}
	} else if (self.speed == 0) {
		self.hspeed = 0.3 * self.right;
	}
}

}  // namespace minit
