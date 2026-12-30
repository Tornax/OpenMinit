#include "minit/game.h"
#include "objects/BombWall.h"
#include "objects/SmokeFX.h"

namespace minit {

void gml_Object_BombWall_Create_0(objects::BombWall& self) {
	if (UberCont.quest_bombs == 1) {
		instance_destroy();
	}
}

void gml_Object_BombWall_PreCreate_0(objects::BombWall& self) {
	event_inherited();
}

void gml_Object_BombWall_Step_0(objects::BombWall& self) {
	if (!instance_exists(Bomb)) {
		UberCont.quest_bombs = 1;
		instance_destroy();
		for (int count = repeats(4); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, RubbleFX);
			for (auto& self : with<objects::SmokeFX>(instance_create(self.x + 8, self.y + 8, SmokeFX))) {
				self.speed /= 2;
			}
		}
		GameCont.shake += 1;
		sleep(50);
	}
}

}  // namespace minit
