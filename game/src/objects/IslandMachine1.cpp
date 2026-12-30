#include "minit/game.h"
#include "objects/IslandMachine1.h"
#include "objects/LabTerminal1.h"
#include "objects/Switch1.h"

namespace minit {

void gml_Object_IslandMachine1_Create_0(objects::IslandMachine1& self) {
	self.image_speed = 0;
}

void gml_Object_IslandMachine1_PreCreate_0(objects::IslandMachine1& self) {
	event_inherited();
}

void gml_Object_IslandMachine1_Step_0(objects::IslandMachine1& self) {
	if (instance_exists(Player)) {
		self.depth = min(-1, Player.y - self.y - 9);
	}
	self.win = 1;
	for (auto& self : with<objects::Switch1>()) {
		if (self.switched == -1) {
			other.win = 0;
		}
	}
	if (!instance_exists(Switch1)) {
		self.win = 0;
	}
	if (self.win == 1) {
		if (UberCont.quest_island1 == 0) {
			sleep(50);
			GameCont.shake += 3;
		}
		if (UberCont.quest_island1 == 0) {
			snd_play(sndIslandScrewWin);
			UberCont.quest_island1 = 1;
			for (auto& self : with<objects::LabTerminal1>()) {
				instance_destroy();
				instance_create(self.x, self.y, LabTerminal1);
			}
		}
	}
	self.image_index = UberCont.quest_island1;
	if (UberCont.quest_island1 == 1 && !instance_exists(IslandMachineSound)) {
		instance_create(self.x, self.y, IslandMachineSound);
	}
}

}  // namespace minit
