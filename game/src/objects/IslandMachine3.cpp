#include "minit/game.h"
#include "objects/IslandMachine3.h"
#include "objects/LabTerminal3.h"
#include "objects/Switch3.h"

namespace minit {

void gml_Object_IslandMachine3_Create_0(objects::IslandMachine3& self) {
	self.image_speed = 0;
	self.num = 0;
	self.goal[0] = 0;
	self.goal[1] = 1;
	self.goal[2] = 2;
	self.goal[3] = 3;
	self.goal[4] = 0;
}

void gml_Object_IslandMachine3_PreCreate_0(objects::IslandMachine3& self) {
	event_inherited();
}

void gml_Object_IslandMachine3_Step_0(objects::IslandMachine3& self) {
	if (instance_exists(Player)) {
		self.depth = min(-1, Player.y - self.y - 9);
	}
	self.win = 1;
	for (auto& self : with<objects::Switch3>()) {
		if (self.switched == -1) {
			other.win = 0;
		}
	}
	if (!instance_exists(Switch3)) {
		self.win = 0;
	}
	if (self.win == 1) {
		if (UberCont.quest_island3 == 0) {
			sleep(50);
			GameCont.shake += 3;
		}
		if (UberCont.quest_island3 == 0) {
			snd_play(sndIslandScrewWin);
			UberCont.quest_island3 = 1;
			for (auto& self : with<objects::LabTerminal3>()) {
				instance_destroy();
				instance_create(self.x, self.y, LabTerminal3);
			}
		}
	}
	self.image_index = UberCont.quest_island3;
	if (UberCont.quest_island3 == 1 && !instance_exists(IslandMachineSound)) {
		instance_create(self.x, self.y, IslandMachineSound);
	}
}

}  // namespace minit
