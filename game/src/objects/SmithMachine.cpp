#include "minit/game.h"
#include "objects/Flame.h"
#include "objects/Player.h"
#include "objects/Smith.h"
#include "objects/SmithMachine.h"
#include "objects/smithfire.h"

namespace minit {

void gml_Object_SmithMachine_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::SmithMachine& self) {
	if (UberCont.quest_convright == 1 && UberCont.quest_convleft == 1 && UberCont.quest_smith == 0) {
		snd_play(sndFireStart);
		for (auto& self : with<objects::smithfire>()) {
			instance_destroy();
			instance_create(self.x, self.y, Flame);
			instance_create(self.x, self.y, BossExplosion);
		}
		UberCont.quest_smith = 1;
		GameCont.shake += 4;
		for (auto& self : with<objects::Player>()) {
			self.wep = WEP_NONE;
		}
		for (auto& self : with<objects::Smith>()) {
			instance_destroy();
			instance_create(self.x, self.y, Smith);
		}
	}
}

void gml_Object_SmithMachine_Collision_fa1c2ea1_0b21_4cd2_8f36_c72766a5e7f6(objects::SmithMachine& self) {
	for (auto& self : with<objects::Flame>()) {
		instance_create(self.x, self.y, Smoke);
		snd_play(choose(sndWaterFire1, sndWaterFire2));
		instance_destroy();
	}
}

void gml_Object_SmithMachine_Create_0(objects::SmithMachine& self) {
	if (UberCont.quest_smith == 1) {
		for (auto& self : with<objects::smithfire>()) {
			instance_destroy();
			instance_create(self.x, self.y, Flame);
		}
	}
}

void gml_Object_SmithMachine_Draw_0(objects::SmithMachine& self) {
	draw_self();
	if (UberCont.quest_smith == 1 && !instance_exists(ItemMegaSword)) {
		draw_sprite(sprItemSword, 0, self.x, self.y);
	}
}

void gml_Object_SmithMachine_PreCreate_0(objects::SmithMachine& self) {
	event_inherited();
}

void gml_Object_SmithMachine_Step_0(objects::SmithMachine& self) {
	if (UberCont.quest_smith == 1 && !instance_exists(Flame) && !instance_exists(ItemMegaSword)) {
		GameCont.shake += 5;
		instance_create(self.x + 20, self.y - 8, ItemMegaSword);
		for (auto& self : with<objects::Smith>()) {
			instance_destroy();
			instance_create(self.x, self.y, Smith);
		}
	}
}

}  // namespace minit
