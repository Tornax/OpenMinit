#include "minit/game.h"
#include "objects/Ambush.h"
#include "objects/Bush.h"
#include "objects/Coin.h"

namespace minit {

void gml_Object_Ambush_Create_0(objects::Ambush& self) {
	self.spent = 0;
	if (UberCont.coin_got[11] == 1) {
		instance_destroy();
	}
	self.enemies = 10000;
	self.kills = 0;
}

void gml_Object_Ambush_Draw_0(objects::Ambush& self) {
}

void gml_Object_Ambush_PreCreate_0(objects::Ambush& self) {
	event_inherited();
}

void gml_Object_Ambush_Step_0(objects::Ambush& self) {
	if (instance_exists(Player) && self.spent == 0 && instance_exists(Bush)) {
		if (instance_number(Bush) < 5 || Player.y < self.y) {
			snd_play(sndAmbush);
			sleep(50);
			GameCont.shake += 2;
			for (int count = repeats(UberCont.quest_ambush); count > 0; count--) {
				var roll = random(room_height);
				for (Scope self : with(instance_nearest(random(room_width), roll, Bush))) {
					var pick = choose(Bandit, Archer);
					var roll2 = random(4);
					instance_create(self.x + 8 + random(4) - 2, self.y + 8 + roll2 - 2, pick);
				}
			}
			if (UberCont.quest_hotelnpc[GUEST_BANDIT] == 0) {
				for (Scope self : with(instance_nearest(Player.x, Player.y, Bush))) {
					self.my_health = 0;
					var roll3 = random(4);
					instance_create(self.x + 8 + random(4) - 2, self.y + 8 + roll3 - 2, NPCBandit);
					instance_destroy();
				}
			}
			for (int count = repeats(2); count > 0; count--) {
				var roll4 = random(100);
				for (Scope self : with(instance_nearest(Player.x + random(100) - 50, Player.y + roll4 - 50, Bush))) {
					self.my_health = 0;
					var roll5 = random(4);
					instance_create(self.x + 8 + random(4) - 2, self.y + 8 + roll5 - 2, Bandit);
					instance_destroy();
				}
			}
			for (auto& self : with<objects::Bush>()) {
				var roll6 = random(4);
				instance_create(self.x + 8 + random(4) - 2, self.y + 8 + roll6 - 2, Archer);
				instance_destroy();
			}
			self.enemies = instance_number(enemy);
			self.spent = 1;
		}
	}
	if (self.spent == 1 && instance_number(enemy) == 0 && UberCont.quest_hotelnpc[GUEST_BANDIT] == 1 && UberCont.coin_got[11] == 0 && self.kills >= self.enemies) {
		self.spent = 2;
		if (UberCont.quest_ambush >= 2) {
			snd_play(sndAmbushComplete3);
			for (auto& self : with<objects::Coin>(instance_create(self.x, self.y, Coin))) {
				for (int count = repeats(4); count > 0; count--) {
					instance_create(self.x + 8, self.y + 8, ExploSmoke);
				}
				self.num = 11;
			}
		} else {
			if (UberCont.quest_ambush == 0) {
				snd_play(sndAmbushComplete1);
			}
			if (UberCont.quest_ambush == 1) {
				snd_play(sndAmbushComplete2);
			}
			UberCont.quest_ambush += 1;
		}
		instance_destroy();
		self.spent = 1;
	}
}

}  // namespace minit
