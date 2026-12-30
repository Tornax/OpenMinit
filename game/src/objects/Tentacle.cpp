#include "minit/game.h"
#include "objects/Tentacle.h"

namespace minit {

void gml_Object_Tentacle_Alarm_0(objects::Tentacle& self) {
	if (UberCont.tent_got[self.num] == 1) {
		instance_destroy();
	} else {
		self.visible = true;
	}
	if (self.num == 7) {
		self.sprite_index = sprTentCooler;
		self.spr_dead = sprTentCoolerDie;
		if (UberCont.tent_got[self.num] == 1) {
			instance_create(self.x, self.y, Cooler);
		}
	}
}

void gml_Object_Tentacle_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Tentacle& self) {
	if (other.hurt == 0 && self.hurt == 0 && !instance_exists(ItemGot) && UberCont.plus == 1) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		snd_play(asset_get_index(string(self.sndname) + "Attack" + choose("1", "2", "3")));
	}
	for (Scope self : with(other.id)) {
		motion_add(point_direction(other.x, other.y, self.x, self.y), 5);
	}
}

void gml_Object_Tentacle_Create_0(objects::Tentacle& self) {
	self.right = choose(1, -1);
	self.image_index = choose(0, 1);
	self.image_speed = 0.1;
	self.spr_hurt = sprTentacleHurt;
	self.spr_dead = sprTentacleHurt;
	self.my_health = 1;
	event_inherited();
	self.sndname = "sndCrab";
	self.alarm[0] = 1;
}

void gml_Object_Tentacle_Destroy_0(objects::Tentacle& self) {
	event_inherited();
	if (self.my_health <= 0) {
		snd_play(sndGetTentacle);
		UberCont.showtent = 480;
		UberCont.tents += 1;
		UberCont.tent_got[self.num] = 1;
		if (UberCont.tents >= 1) {
			scrAchUnlock(ACH_MARINE_ENTHUSIAST);
		}
		if (UberCont.tents >= 8) {
			scrAchUnlock(ACH_MARINE_BIOLOGIST);
		}
	}
}

void gml_Object_Tentacle_PreCreate_0(objects::Tentacle& self) {
	event_inherited();
}

}  // namespace minit
