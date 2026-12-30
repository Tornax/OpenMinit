#include "minit/game.h"
#include "objects/IslandMachine2.h"
#include "objects/LabTerminal2.h"
#include "objects/Switch2.h"

namespace minit {

void gml_Object_IslandMachine2_Create_0(objects::IslandMachine2& self) {
	self.image_speed = 0;
}

void gml_Object_IslandMachine2_PreCreate_0(objects::IslandMachine2& self) {
	event_inherited();
}

void gml_Object_IslandMachine2_Step_0(objects::IslandMachine2& self) {
	if (instance_exists(Player)) {
		self.depth = min(-1, Player.y - self.y - 9);
	}
	self.win = 1;
	for (auto& self : with<objects::Switch2>()) {
		if (self.switched == -1) {
			other.win = 0;
		}
	}
	if (!instance_exists(Switch2)) {
		self.win = 0;
	}
	if (self.win == 1) {
		if (UberCont.quest_island2 == 0) {
			sleep(50);
			GameCont.shake += 3;
		}
		if (UberCont.quest_island2 == 0) {
			snd_play(sndIslandScrewWin);
			UberCont.quest_island2 = 1;
			for (auto& self : with<objects::LabTerminal2>()) {
				instance_destroy();
				instance_create(self.x, self.y, LabTerminal2);
			}
		}
	}
	self.image_index = UberCont.quest_island2;
	if (UberCont.quest_island2 == 1 && !instance_exists(IslandMachineSound)) {
		instance_create(self.x, self.y, IslandMachineSound);
	}
}

}  // namespace minit
