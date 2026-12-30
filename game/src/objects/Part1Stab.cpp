#include "minit/game.h"
#include "objects/Part1Stab.h"

namespace minit {

void gml_Object_Part1Stab_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Part1Stab& self) {
	if (other.hurt == 0) {
		other.hurt = 60;
		other.my_health -= 1;
		GameCont.shake += 3;
		sleep(60);
		for (Scope self : with(other.id)) {
			motion_add(other.image_angle, 5);
		}
		snd_play(sndFinalbossSwordHit1);
	}
}

void gml_Object_Part1Stab_Create_0(objects::Part1Stab& self) {
	self.image_speed = 0.2;
	snd_play(sndFinalbossGoUp);
}

void gml_Object_Part1Stab_Other_7(objects::Part1Stab& self) {
	if (self.sprite_index == sprTip1Stab) {
		snd_play(sndFinalbossGoBack);
		self.sprite_index = sprTip1Back;
	} else {
		instance_destroy();
	}
}

void gml_Object_Part1Stab_PreCreate_0(objects::Part1Stab& self) {
	event_inherited();
}

void gml_Object_Part1Stab_Step_0(objects::Part1Stab& self) {
	if (!instance_exists(self.creator)) {
		instance_destroy();
	}
}

}  // namespace minit
