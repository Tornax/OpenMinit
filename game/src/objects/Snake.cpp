#include "minit/game.h"
#include "objects/Snake.h"

namespace minit {

void gml_Object_Snake_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Snake& self) {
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

void gml_Object_Snake_Create_0(objects::Snake& self) {
	self.right = choose(1, -1);
	self.image_index = choose(0, 1);
	self.image_speed = 0.05;
	self.spr_hurt = sprSnakeHurt;
	self.spr_dead = sprSnakeDie;
	self.my_health = 1;
	event_inherited();
	self.sndname = "sndSnake";
}

void gml_Object_Snake_Destroy_0(objects::Snake& self) {
	event_inherited();
	if (self.my_health <= 0) {
		UberCont.snakekills += 1;
	}
}

void gml_Object_Snake_PreCreate_0(objects::Snake& self) {
	event_inherited();
}

}  // namespace minit
